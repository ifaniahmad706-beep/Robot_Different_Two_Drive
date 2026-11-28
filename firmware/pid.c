#include "config_pid.h"

#define PID_INTEGRAL_MAX 100.0f
#define PID_INTEGRAL_MIN -100.0f

typedef struct {
    float kp;
    float ki;
    float kd;
    float dt;
    float integral;
    float prev_error;
} PIDController;

void pid_init(PIDController *pid, float kp, float ki, float kd, float dt) {
    pid->kp = kp;
    pid->ki = ki;
    pid->kd = kd;
    pid->dt = dt;
    pid->integral = 0.0f;
    pid->prev_error = 0.0f;
}

static float pid_calc_derivative(PIDController *pid, float error) {
    return (error - pid->prev_error) / pid->dt;
}

static float pid_clamp_integral(float integral) {
    if (integral > PID_INTEGRAL_MAX) {
        return PID_INTEGRAL_MAX;
    }
    if (integral < PID_INTEGRAL_MIN) {
        return PID_INTEGRAL_MIN;
    }
    return integral;
}

float pid_compute(PIDController *pid, float setpoint, float measurement) {
    float error = setpoint - measurement;
    pid->integral += error * pid->dt;
    pid->integral = pid_clamp_integral(pid->integral);
    float derivative = pid_calc_derivative(pid, error);
    pid->prev_error = error;
    return (pid->kp * error) + (pid->ki * pid->integral) + (pid->kd * derivative);
}
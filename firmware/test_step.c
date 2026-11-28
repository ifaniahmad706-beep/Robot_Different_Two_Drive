#include <stdio.h>
#include "config_pid.h"

typedef struct {
    float kp;
    float ki;
    float kd;
    float dt;
    float integral;
    float prev_error;
} PIDController;

void pid_init(PIDController *pid, float kp, float ki, float kd, float dt);
float pid_compute(PIDController *pid, float setpoint, float measurement);

int main(void) {
    PIDController pid;
    pid_init(&pid, PID_KP_DEFAULT, PID_KI_DEFAULT, PID_KD_DEFAULT, PID_DT_DEFAULT);

    float measurement = 0.0f;
    float setpoint = 10.0f;
    for (int i = 0; i < 5; i++) {
        float out = pid_compute(&pid, setpoint, measurement);
        measurement += out * pid.dt;
        printf("step %d: out=%.4f, meas=%.4f\n", i + 1, out, measurement);
    }
    return 0;
}
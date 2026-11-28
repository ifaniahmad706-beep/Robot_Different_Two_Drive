# Catatan Kontroler PID (`Robot_Different_Two_Drive`)

## Parameter Default (`firmware/config_pid.h`)
- `PID_KP_DEFAULT`: `1.0f`
- `PID_KI_DEFAULT`: `0.2f`
- `PID_KD_DEFAULT`: `0.05f`
- `PID_DT_DEFAULT`: `0.01f`

## Struktur & Uji
- `firmware/pid.c`: inisialisasi PID, perhitungan turunan terpisah (`pid_calc_derivative`), dan komputasi kontroler (`pid_compute`).
- `firmware/test_step.c`: simulasi uji respon *step* 5 iterasi dengan `setpoint = 10.0f` dan `measurement` awal `0.0f`.
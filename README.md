# Robot_Different_Two_Drive
Repositori pengembangan sistem kontroler PID dengan *clamping anti-windup* dan integrasi otomatis GitHub Actions CI untuk robot penggerak diferensial (*differential drive*).

## Struktur Direktori
- `firmware/`: Implementasi algoritma PID (`pid.c`, `config_pid.h`) dan pengujian respon step (`test_step.c`).
- `docs/`: Catatan *tuning* parameter dan skenario pengujian.
- `.github/workflows/`: Pipeline kompilasi dan *unit testing* otomatis (`ci.yml`).

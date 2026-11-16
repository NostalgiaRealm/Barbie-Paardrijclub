
/* ==== FUN_2000d530 @ 2000d530 ==== 
 * signature: undefined __stdcall FUN_2000d530(void)
 * body: 2000d530-2000d745
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2000d530(void)

{
  if (DAT_2003683c == 0) {
    LOCK();
    DAT_20034030 = DAT_20034030 + 1;
    UNLOCK();
    for (DAT_2003d7a0 = DAT_20034034; DAT_2003d7a0 != 0; DAT_2003d7a0 = *(int *)(DAT_2003d7a0 + 200)
        ) {
      DAT_2003d7b8 = *(int *)(DAT_2003d7a0 + 0x34);
      for (DAT_2003d7ac = *(int *)(DAT_2003d7a0 + 0x38); DAT_2003d7ac != 0;
          DAT_2003d7ac = DAT_2003d7ac + -1) {
        if (*(int *)(DAT_2003d7b8 + 8) == 4) {
          *(int *)(DAT_2003d7b8 + 0x904) = *(int *)(DAT_2003d7b8 + 0x904) + -10;
          if ((*(int *)(DAT_2003d7b8 + 0x904) < 1) &&
             (*(int *)(DAT_2003d7b8 + 0x904) =
                   *(int *)(DAT_2003d7b8 + 0x900) + *(int *)(DAT_2003d7b8 + 0x904),
             *(int *)(DAT_2003d7b8 + 0x918) == 0)) {
            FUN_2000d850(DAT_2003d7b8,&DAT_2003d7b0);
            _DAT_2003d7a8 = *(int *)(DAT_2003d7b8 + 0x910);
            if (DAT_2003d7b0 < _DAT_2003d7a8) {
              _DAT_2003d7a8 = *(int *)(DAT_2003d7a0 + 100) - _DAT_2003d7a8;
            }
            else {
              _DAT_2003d7a8 = -_DAT_2003d7a8;
            }
            _DAT_2003d7a8 = DAT_2003d7b0 + _DAT_2003d7a8;
            *(int *)(DAT_2003d7b8 + 0x910) = DAT_2003d7b0;
            if ((*(int *)(DAT_2003d7b8 + 0x914) == 0x7fffffff) ||
               (*(int *)(DAT_2003d7b8 + 0x914) = *(int *)(DAT_2003d7b8 + 0x914) - _DAT_2003d7a8,
               0 < *(int *)(DAT_2003d7b8 + 0x914))) {
              DAT_2003d7bc = DAT_2003d7b0 / *(int *)(DAT_2003d7b8 + 0x908);
              if (*(int *)(DAT_2003d7b8 + 0x90c) != DAT_2003d7bc) {
                *(int *)(DAT_2003d7b8 + 0x90c) = DAT_2003d7bc;
                DAT_2003d7b4 = DAT_2003d7bc + 1;
                if (*(int *)(DAT_2003d7a0 + 100) <= *(int *)(DAT_2003d7b8 + 0x908) * DAT_2003d7b4) {
                  DAT_2003d7b4 = 0;
                }
                FUN_2000d8b0(DAT_2003d7b8,DAT_2003d7b4);
              }
            }
            else {
              FUN_2000d750(DAT_2003d7b8);
              FUN_2000d770(DAT_2003d7b8);
              *(undefined4 *)(DAT_2003d7b8 + 8) = 2;
              *(undefined4 *)(DAT_2003d7b8 + 0x34) = 1;
              if (*(code **)(DAT_2003d7b8 + 0x864) != (code *)0x0) {
                (**(code **)(DAT_2003d7b8 + 0x864))(DAT_2003d7b8);
              }
            }
          }
        }
        DAT_2003d7b8 = DAT_2003d7b8 + 0x91c;
      }
      DAT_2003d7ac = 0;
    }
    LOCK();
    DAT_20034030 = DAT_20034030 + -1;
    UNLOCK();
    DAT_2003d7a0 = 0;
  }
  return;
}



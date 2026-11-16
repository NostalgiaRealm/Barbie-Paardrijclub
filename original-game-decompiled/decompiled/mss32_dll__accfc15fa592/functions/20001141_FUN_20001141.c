
/* ==== FUN_20001141 @ 20001141 ==== 
 * signature: undefined __stdcall FUN_20001141(void)
 * body: 20001141-2000114f
 */

void FUN_20001141(void)

{
  DWORD DVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = _AIL_ms_count_0();
  iVar4 = (int)uVar6;
  DAT_2003d5b4 = DAT_2003ea78;
  if ((DAT_2003ea78 == 0) || (DVar1 = SuspendThread(DAT_2003e924), DVar1 != 0xffffffff)) {
    LOCK();
    DAT_20034048 = DAT_20034048 + 1;
    UNLOCK();
    if ((DAT_2003403c != 0) && ((DAT_20034040 < 1 && (DAT_20034048 == 1)))) {
      LOCK();
      DAT_20034030 = DAT_20034030 + 1;
      UNLOCK();
      iVar5 = DAT_2003d5b0;
      if (DAT_20034044 != 0) {
        uVar2 = iVar4 - DAT_20034044;
        if (100 < uVar2) {
          uVar2 = 100;
        }
        iVar5 = uVar2 * 1000;
      }
      DAT_2003d5c0 = 0;
      DAT_20034044 = iVar4;
      if (0 < DAT_2003d5b8) {
        do {
          piVar3 = (int *)(DAT_2003d5c0 * 0x20 + DAT_2003403c);
          if ((*piVar3 == 2) &&
             (piVar3 = piVar3 + 3, *piVar3 = *piVar3 + iVar5,
             iVar4 = DAT_2003d5c0 * 0x20 + DAT_2003403c,
             *(int *)(iVar4 + 0x10) <= *(int *)(iVar4 + 0xc))) {
            do {
              iVar4 = DAT_2003d5c0 * 0x20 + DAT_2003403c;
              *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 0x10);
              iVar4 = DAT_2003d5c0 * 0x20 + DAT_2003403c;
              (**(code **)(iVar4 + 4))(*(undefined4 *)(iVar4 + 8));
              iVar4 = DAT_2003d5c0 * 0x20 + DAT_2003403c;
            } while (*(int *)(iVar4 + 0x10) <= *(int *)(iVar4 + 0xc));
          }
          DAT_2003d5c0 = DAT_2003d5c0 + 1;
        } while (DAT_2003d5c0 < DAT_2003d5b8);
      }
      LOCK();
      DAT_20034030 = DAT_20034030 + -1;
      UNLOCK();
    }
    LOCK();
    DAT_20034048 = DAT_20034048 + -1;
    UNLOCK();
    if (DAT_2003d5b4 != 0) {
      ResumeThread(DAT_2003e924);
    }
  }
  return;
}



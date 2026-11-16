
/* ==== FUN_2000bb00 @ 2000bb00 ==== 
 * signature: undefined __stdcall FUN_2000bb00(int param_1)
 * body: 2000bb00-2000bbec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2000bb00(int param_1)

{
  uint uVar1;
  
  if ((DAT_20036630 == 0) && (*(int *)(param_1 + 0x30) != 0)) {
    LOCK();
    _DAT_20036634 = _DAT_20036634 + 1;
    UNLOCK();
    LOCK();
    DAT_20034030 = DAT_20034030 + 1;
    UNLOCK();
    if (*(int *)(param_1 + 0x84) != *(int *)(param_1 + 0x80)) {
      do {
        _DAT_2003d798 = *(int *)(param_1 + 0x84) + 1;
        DAT_2003d794 = *(int *)(*(int *)(param_1 + 0x7c) + -4 + _DAT_2003d798 * 4);
        _DAT_2003d798 = _DAT_2003d798 % *(int *)(param_1 + 0x78);
        *(int *)(param_1 + 0x84) = _DAT_2003d798;
        DAT_2003d794 = *(undefined4 *)
                        (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_2003d794
                                                                                       + 0xc) + 4) +
                                                                     0xc) + 4) + 0xc) + 4) + 0xc) +
                        4);
        FUN_2000b9f0(param_1);
      } while (*(int *)(param_1 + 0x84) != *(int *)(param_1 + 0x80));
    }
    LOCK();
    DAT_20034030 = DAT_20034030 + -1;
    UNLOCK();
    LOCK();
    _DAT_20036634 = _DAT_20036634 + -1;
    UNLOCK();
    LOCK();
    DAT_200365a8 = DAT_200365a8 + 1;
    UNLOCK();
    if ((DAT_200365a8 == 1) &&
       (uVar1 = DAT_20036638 & 7, DAT_20036638 = DAT_20036638 + 1, uVar1 == 0)) {
      FUN_2000b8d0();
    }
    LOCK();
    DAT_200365a8 = DAT_200365a8 + -1;
    UNLOCK();
  }
  return;
}



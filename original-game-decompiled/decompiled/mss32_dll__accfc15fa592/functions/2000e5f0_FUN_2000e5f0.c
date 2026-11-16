
/* ==== FUN_2000e5f0 @ 2000e5f0 ==== 
 * signature: undefined4 __stdcall FUN_2000e5f0(int param_1)
 * body: 2000e5f0-2000e6fb
 */

undefined4 FUN_2000e5f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == 0) || (DAT_20034034 == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc0) == 0) {
    return 1;
  }
  LOCK();
  DAT_2003683c = DAT_2003683c + 1;
  UNLOCK();
  iVar1 = FUN_2000dca0(param_1);
  if (iVar1 != 0) {
    iVar1 = 0;
    iVar3 = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    if (0 < *(int *)(param_1 + 0x38)) {
      do {
        iVar2 = *(int *)(param_1 + 0x34) + iVar1;
        if (*(int *)(iVar2 + 8) == 0x10) {
          iVar2 = FUN_2000e920(iVar2);
          if (iVar2 == -1) {
            *(undefined4 *)(*(int *)(param_1 + 0x34) + 8 + iVar1) = 8;
          }
          else {
            _AIL_lock_0();
            FUN_2000d770(*(int *)(param_1 + 0x34) + iVar1);
            FUN_2000eb40(*(int *)(param_1 + 0x34) + iVar1,0);
            *(undefined4 *)(*(int *)(param_1 + 0x34) + 8 + iVar1) = 4;
            FUN_2000d8b0(*(int *)(param_1 + 0x34) + iVar1,0);
            FUN_2000d8b0(*(int *)(param_1 + 0x34) + iVar1,1);
            FUN_2000e700(*(int *)(param_1 + 0x34) + iVar1);
            _AIL_unlock_0();
          }
        }
        iVar1 = iVar1 + 0x91c;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x38));
    }
    LOCK();
    DAT_2003683c = DAT_2003683c + -1;
    UNLOCK();
    return 1;
  }
  DAT_2003683c = DAT_2003683c + -1;
  return 0;
}



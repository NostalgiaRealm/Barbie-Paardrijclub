
/* ==== FUN_70060240 @ 70060240 ==== 
 * signature: int __stdcall FUN_70060240(int * param_1, int param_2, DWORD param_3, int * param_4)
 * body: 70060240-70060265
 */

int FUN_70060240(int *param_1,int param_2,DWORD param_3,int *param_4)

{
  undefined **ppuVar1;
  int *lp;
  BOOL BVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  LPVOID local_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066840;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  local_20 = (LPVOID)0x0;
  puStack_1c = &stack0xffffffc0;
  uStack_8 = 0;
  BVar2 = IsBadWritePtr(param_1,0x10);
  if ((BVar2 == 0) &&
     ((((ppuVar1 = (undefined **)*param_1, ppuVar1 == &PTR_FUN_700679f0 ||
        (ppuVar1 == &PTR_FUN_70067a28)) || (ppuVar1 == &PTR_FUN_70067a60)) ||
      ((ppuVar1 == &PTR_FUN_70067aa0 || (ppuVar1 == &PTR_FUN_70067ae0)))))) {
    lp = (int *)param_1[1];
    BVar2 = IsBadWritePtr(lp,0x34);
    if ((BVar2 == 0) && (*lp == 0x34)) {
      BVar2 = IsBadWritePtr(param_4,0x28);
      if ((BVar2 == 0) && (*param_4 == 0x28)) {
        if (param_2 == 0) {
          uStack_8 = 0xffffffff;
          bVar4 = param_3 != 0;
          if (!bVar4) {
            param_3 = GetCurrentProcessId();
          }
          local_20 = (LPVOID)FUN_7005ea00(lp[7],param_3);
          if (local_20 == (LPVOID)0x0) {
            if (bVar4) {
              uVar3 = 0x80070057;
              goto LAB_7006038d;
            }
            uVar3 = FUN_7005e9a0((int)lp,&local_20,param_3,0,0);
            if ((int)uVar3 < 0) goto LAB_7006038d;
          }
          uVar3 = FUN_70060140(local_20,param_4);
        }
        else {
          uVar3 = 0x88770078;
        }
      }
      else {
        uVar3 = 0x80070057;
      }
    }
    else {
      uVar3 = 0x88770082;
    }
  }
  else {
    uVar3 = 0x88770406;
  }
LAB_7006038d:
  *unaff_FS_OFFSET = uStack_14;
  return uVar3;
}



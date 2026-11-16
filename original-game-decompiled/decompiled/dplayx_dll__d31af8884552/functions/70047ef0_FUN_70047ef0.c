
/* ==== FUN_70047ef0 @ 70047ef0 ==== 
 * signature: uint __stdcall FUN_70047ef0(int param_1, int * param_2, int * param_3, uint param_4, int * param_5, UINT_PTR * param_6)
 * body: 70047ef0-70047f15
 */

uint FUN_70047ef0(int param_1,int *param_2,int *param_3,uint param_4,int *param_5,UINT_PTR *param_6)

{
  uint uVar1;
  undefined4 *unaff_FS_OFFSET;
  uint uStack_20;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_70066140;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &uStack_14;
  uVar1 = 0;
  EnterCriticalSection(DAT_70067d18);
  if (param_6 != (UINT_PTR *)0x0) {
    uVar1 = *param_6;
  }
  uStack_8 = 0xffffffff;
  uStack_20 = FUN_7004d4d0(param_1,param_2,param_3,param_4,param_5,param_6,2);
  if ((int)uStack_20 < 0) {
    LeaveCriticalSection(DAT_70067d18);
  }
  else {
    if (*param_2 == 0) {
      if (*param_5 == 3) {
        if (0x57 < uVar1) {
          uStack_20 = 0x70047f91;
          FUN_70047e20(param_5,param_6);
        }
      }
      else if (*param_5 == 5) {
        if (uVar1 < 8) {
          uStack_20 = 0x8877001e;
          *param_6 = 8;
        }
        else {
          uStack_20 = 0x70047fae;
          FUN_70047ea0(param_5,param_6);
        }
      }
    }
    LeaveCriticalSection(DAT_70067d18);
  }
  *unaff_FS_OFFSET = uStack_14;
  return uStack_20;
}




/* ==== FUN_004a0ec0 @ 004a0ec0 ==== 
 * signature: undefined __fastcall FUN_004a0ec0(int * param_1)
 * body: 004a0ec0-004a0f38
 */

void __fastcall FUN_004a0ec0(int *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar4;
  
  FUN_0046c2e0((int)param_1);
  iVar1 = param_1[5];
  iVar3 = (**(code **)(*param_1 + 0x3c))();
  if (iVar3 != 0) {
    piVar4 = param_1 + 0xb;
    bVar2 = FUN_004a0f40(0,s_Direct3D_HAL_00808504,&DAT_007f72a0,piVar4,*(int **)(iVar3 + 0x3c),
                         iVar1);
    if ((short)CONCAT31(extraout_var,bVar2) == 0) {
      bVar2 = FUN_004a0f40(1,s_Direct3D_MMX_008084f4,&DAT_007f7290,piVar4,*(int **)(iVar3 + 0x3c),
                           iVar1);
      if ((short)CONCAT31(extraout_var_00,bVar2) == 0) {
        FUN_004a0f40(2,s_Direct3D_RGB_Emulation_008084dc,&DAT_007f7280,piVar4,
                     *(int **)(iVar3 + 0x3c),iVar1);
      }
    }
  }
  return;
}



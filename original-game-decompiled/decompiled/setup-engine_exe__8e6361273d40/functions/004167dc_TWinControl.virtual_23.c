
/* ==== TWinControl.virtual_23 @ 004167dc ==== 
 * signature: undefined __register TWinControl.virtual_23(int * param_1, int * param_2)
 * body: 004167dc-004168d4
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_23,TCustomControl.virtual_23,TScrollingWinControl.virtual_23,TButtonControl.virtual_23,TPage.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_23,TCustomControl.virtual_23,TScrollingWinControl.virtual_23,TButtonControl.virtual_23,TPage.virtual_23
    */

void TWinControl_virtual_23(int *param_1,int *param_2)

{
  int iVar1;
  HCURSOR pHVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte local_108 [256];
  undefined *local_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_11c = thunk_FUN_004030e8;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  FUN_0040297c(param_2,0x8c,0);
  *param_2 = param_1[0x10];
  param_2[1] = 0x44000000;
  if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
    param_2[1] = param_2[1] | 0x2000000;
  }
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) && ((char)param_1[0xe] == '\0')) {
    param_2[1] = param_2[1] | 0x8000000;
  }
  if ((char)param_1[0x31] != '\0') {
    param_2[1] = param_2[1] | 0x10000;
  }
  param_2[3] = param_1[9];
  param_2[4] = param_1[10];
  param_2[5] = param_1[0xb];
  param_2[6] = param_1[0xc];
  param_2[7] = 0;
  if ((int *)param_1[8] != (int *)0x0) {
    iVar1 = FUN_004186b4((int *)param_1[8]);
    param_2[7] = iVar1;
  }
  param_2[9] = 0xb;
  param_2[10] = (int)DefWindowProcA;
  pHVar2 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  param_2[0xf] = (int)pHVar2;
  param_2[0x10] = 0;
  TObject_ClassName(*param_1,local_108);
  FUN_004035a4((int *)&local_8,local_108);
  FUN_00407a5c((char *)(param_2 + 0x13),local_8);
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_004168dc;
  pcStack_11c = (code *)0x4168d4;
  FUN_00403484((int *)&local_8);
  return;
}



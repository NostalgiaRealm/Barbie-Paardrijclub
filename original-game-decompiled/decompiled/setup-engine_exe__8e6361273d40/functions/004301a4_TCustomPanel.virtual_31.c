
/* ==== TCustomPanel.virtual_31 @ 004301a4 ==== 
 * signature: undefined __register TCustomPanel.virtual_31(int * param_1)
 * body: 004301a4-004302e6
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomPanel.virtual_31,TPanel.virtual_31
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomPanel.virtual_31,TPanel.virtual_31 */

void TCustomPanel_virtual_31(int *param_1)

{
  int *piVar1;
  LONG LVar2;
  LPCSTR lpchText;
  HDC hdc;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  int cchText;
  tagRECT *lprc;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined *local_20;
  tagRECT local_1c;
  undefined4 local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_20 = (undefined *)0x0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_1c);
  if (*(char *)((int)param_1 + 0x101) != '\0') {
    FUN_0043016c(*(char *)((int)param_1 + 0x101),extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    FUN_0042fac4(param_1[0x3f],&local_1c,local_8,param_1[0x41]);
  }
  FUN_0042fac4(param_1[0x3f],&local_1c,param_1[0x12],param_1[0x42]);
  if ((char)param_1[0x40] != '\0') {
    FUN_0043016c((char)param_1[0x40],extraout_EDX_00,extraout_ECX_00,(int)&stack0xfffffffc);
    FUN_0042fac4(param_1[0x3f],&local_1c,local_8,param_1[0x41]);
  }
  piVar1 = (int *)param_1[0x3f];
  TBrush_set_Color((int *)piVar1[5],param_1[0x12]);
  FUN_0041b134(piVar1,&local_1c);
  TBrush_set_Style((int *)piVar1[5],'\x01');
  TCanvas_set_Font((int)piVar1);
  LVar2 = FUN_0041b408(piVar1,DelphiKnownData_004302f5 + 0xb);
  uVar3 = (local_1c.bottom + local_1c.top) - LVar2;
  local_1c.top = (int)uVar3 >> 1;
  if (local_1c.top < 0) {
    local_1c.top = local_1c.top + (uint)((uVar3 & 1) != 0);
  }
  local_1c.bottom = LVar2 + local_1c.top;
  uVar3 = (uint)(*(ushort *)(&DAT_0047b79c + (uint)*(byte *)(param_1 + 0x46) * 2) | 0x44);
  lprc = &local_1c;
  cchText = -1;
  TForm_get_Caption(param_1,(int *)&local_20);
  lpchText = FUN_004037bc(local_20);
  hdc = (HDC)FUN_0041b52c(piVar1);
  DrawTextA(hdc,lpchText,cchText,lprc,uVar3);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004302ee;
  pcStack_34 = (code *)0x4302e6;
  FUN_00403484((int *)&local_20);
  return;
}



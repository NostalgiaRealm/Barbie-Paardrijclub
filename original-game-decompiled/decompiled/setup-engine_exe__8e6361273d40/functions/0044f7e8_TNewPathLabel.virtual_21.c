
/* ==== TNewPathLabel.virtual_21 @ 0044f7e8 ==== 
 * signature: undefined __register TNewPathLabel.virtual_21(int * param_1)
 * body: 0044f7e8-0044f95f
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewPathLabel.virtual_21
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewPathLabel.virtual_21 */

void TNewPathLabel_virtual_21(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  LPCSTR pCVar4;
  HDC pHVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  tagRECT *ptVar6;
  uint format;
  undefined **ppuVar7;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  RECT local_2c;
  int local_1c;
  tagRECT local_18;
  undefined *local_8;
  
  puStack_3c = &stack0xfffffffc;
  local_1c = 0;
  local_8 = (undefined *)0x0;
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  ppuVar7 = &local_8;
  TForm_get_Caption(param_1,&local_1c);
  FUN_0044d55c(local_1c,(int *)param_1[0x2a],param_1[0xb],(int *)ppuVar7);
  piVar1 = (int *)param_1[0x2a];
  uVar2 = TLabel_get_Transparent((int)param_1);
  if ((char)uVar2 == '\0') {
    TBrush_set_Color((int *)piVar1[5],param_1[0x12]);
    TBrush_set_Style((int *)piVar1[5],'\0');
    (**(code **)(*param_1 + 0x2c))(param_1,&local_2c);
    FUN_0041b134(piVar1,&local_2c);
  }
  TBrush_set_Style((int *)piVar1[5],'\x01');
  (**(code **)(*param_1 + 0x2c))(param_1,&local_18);
  uVar2 = (uint)(ushort)(*(ushort *)(&DAT_0047b91c + (uint)*(byte *)((int)param_1 + 0xb2) * 2) |
                         0x840 | *(ushort *)(&DAT_0047b914 + (uint)*(byte *)(param_1 + 0x2c) * 2));
  TCanvas_set_Font(param_1[0x2a]);
  if ((char)param_1[0xe] == '\0') {
    OffsetRect(&local_18,1,1);
    TFont_set_Color(*(int **)(param_1[0x2a] + 0xc),-0x7fffffec,extraout_ECX);
    ptVar6 = &local_18;
    format = uVar2;
    iVar3 = FUN_004035f8((int)local_8);
    pCVar4 = FUN_004037bc(local_8);
    pHVar5 = (HDC)FUN_0041b52c((int *)param_1[0x2a]);
    DrawTextA(pHVar5,pCVar4,iVar3,ptVar6,format);
    OffsetRect(&local_18,-1,-1);
    TFont_set_Color(*(int **)(param_1[0x2a] + 0xc),-0x7ffffff0,extraout_ECX_00);
  }
  ptVar6 = &local_18;
  iVar3 = FUN_004035f8((int)local_8);
  pCVar4 = FUN_004037bc(local_8);
  pHVar5 = (HDC)FUN_0041b52c((int *)param_1[0x2a]);
  DrawTextA(pHVar5,pCVar4,iVar3,ptVar6,uVar2);
  *in_FS_OFFSET = ppuVar7;
  pcStack_40 = FUN_0044f967;
  uStack_44 = 0x44f957;
  FUN_00403484(&local_1c);
  uStack_44 = 0x44f95f;
  FUN_00403484((int *)&local_8);
  return;
}



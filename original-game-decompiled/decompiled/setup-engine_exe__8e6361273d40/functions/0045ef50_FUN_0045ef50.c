
/* ==== FUN_0045ef50 @ 0045ef50 ==== 
 * signature: undefined FUN_0045ef50(void)
 * body: 0045ef50-0045ef50
 */

void FUN_0045ef50(void)

{
  bool bVar1;
  LPCSTR pCVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  ushort uVar3;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int iStack_14;
  int iStack_10;
  undefined *puStack_c;
  uint *puStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_c = (undefined *)0x0;
  iStack_10 = 0;
  iStack_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  bVar1 = TCheckBox_get_Checked(*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1d4));
  if (!bVar1) {
    TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1d0),&iStack_10);
    FUN_00406f34(iStack_10,(int *)&puStack_c);
    FUN_0045b4a8((int)puStack_c,(int *)&puStack_8);
    if ((puStack_8 != (uint *)0x0) && ((char)*puStack_8 == '\\')) {
      FUN_0040383c((int *)&puStack_8,1,1);
    }
    FUN_0042d584((int)puStack_8,(int *)&puStack_c);
    FUN_00403518((int *)&puStack_8,(int)puStack_c);
    TForm_set_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1d0),puStack_8);
    if (puStack_8 == (uint *)0x0) {
      FUN_0042cd18(DAT_0047ece8,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),2),0);
      goto LAB_0045f05b;
    }
    pCVar2 = FUN_004253f8((char *)(DelphiKnownData_0045f096 + 10),(LPCSTR)puStack_8);
    if (pCVar2 != (LPCSTR)0x0) {
      uVar3 = 0;
      FUN_0045b504(0x45f0a0,&iStack_14);
      FUN_00454a58(6,iStack_14,(int *)&puStack_c);
      FUN_0042cd18(puStack_c,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX_00 >> 8),2),uVar3);
      goto LAB_0045f05b;
    }
  }
  FUN_004034d4(&DAT_0047f12c,puStack_8);
LAB_0045f05b:
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0045f08d;
  pcStack_28 = (code *)0x45f070;
  FUN_00403484(&iStack_14);
  pcStack_28 = (code *)0x45f078;
  FUN_00403484(&iStack_10);
  pcStack_28 = (code *)0x45f085;
  FUN_004034a4((int *)&puStack_c,2);
  return;
}



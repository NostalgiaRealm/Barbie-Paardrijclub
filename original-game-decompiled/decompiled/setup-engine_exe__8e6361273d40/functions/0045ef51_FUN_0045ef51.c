
/* ==== FUN_0045ef51 @ 0045ef51 ==== 
 * signature: undefined __register FUN_0045ef51(void)
 * body: 0045ef51-0045f085
 */

void FUN_0045ef51(void)

{
  bool bVar1;
  LPCSTR pCVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000008;
  ushort uVar3;
  undefined4 uStack_28;
  code *pcStack_24;
  int local_10;
  int local_c;
  undefined *local_8;
  uint *local_4;
  
  local_4 = (uint *)0x0;
  local_8 = (undefined *)0x0;
  local_c = 0;
  local_10 = 0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  bVar1 = TCheckBox_get_Checked(*(int *)(*(int *)(in_stack_00000008 + -4) + 0x1d4));
  if (!bVar1) {
    TForm_get_Caption(*(int **)(*(int *)(in_stack_00000008 + -4) + 0x1d0),&local_c);
    FUN_00406f34(local_c,(int *)&local_8);
    FUN_0045b4a8((int)local_8,(int *)&local_4);
    if ((local_4 != (uint *)0x0) && ((char)*local_4 == '\\')) {
      FUN_0040383c((int *)&local_4,1,1);
    }
    FUN_0042d584((int)local_4,(int *)&local_8);
    FUN_00403518((int *)&local_4,(int)local_8);
    TForm_set_Caption(*(int **)(*(int *)(in_stack_00000008 + -4) + 0x1d0),local_4);
    if (local_4 == (uint *)0x0) {
      FUN_0042cd18(DAT_0047ece8,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),2),0);
      goto LAB_0045f05b;
    }
    pCVar2 = FUN_004253f8((char *)(DelphiKnownData_0045f096 + 10),(LPCSTR)local_4);
    if (pCVar2 != (LPCSTR)0x0) {
      uVar3 = 0;
      FUN_0045b504(0x45f0a0,&local_10);
      FUN_00454a58(6,local_10,(int *)&local_8);
      FUN_0042cd18(local_8,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX_00 >> 8),2),uVar3);
      goto LAB_0045f05b;
    }
  }
  FUN_004034d4(&DAT_0047f12c,local_4);
LAB_0045f05b:
  *in_FS_OFFSET = uStack_28;
  pcStack_24 = (code *)0x45f070;
  FUN_00403484(&local_10);
  pcStack_24 = (code *)0x45f078;
  FUN_00403484(&local_c);
  pcStack_24 = (code *)0x45f085;
  FUN_004034a4((int *)&local_8,2);
  return;
}



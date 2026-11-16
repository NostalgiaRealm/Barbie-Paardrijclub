
/* ==== FUN_0045eb94 @ 0045eb94 ==== 
 * signature: undefined __register FUN_0045eb94(void)
 * body: 0045eb94-0045ed3a
 */

void FUN_0045eb94(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined **ppuVar5;
  ushort uVar6;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined *local_1c;
  longlong local_18;
  uint local_10 [2];
  uint *local_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  local_1c = (undefined *)0x0;
  local_20 = 0;
  local_2c = 0;
  local_8 = (uint *)0x0;
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  cVar1 = FUN_0045fd10(*(int *)(in_stack_00000004 + -4));
  if (cVar1 == '\0') goto LAB_0045ed10;
  TForm_get_Caption(*(int **)(*(int *)(in_stack_00000004 + -4) + 0x1c4),(int *)&local_8);
  FUN_004074a4((char *)local_8,&local_20);
  FUN_0042d548(local_20,(int *)&local_1c);
  bVar2 = FUN_00456c68(local_1c,(longlong *)local_10,&local_18);
  if (bVar2) {
    iVar3 = FUN_00430ce0(local_10,(uint *)&DAT_0047f158);
    if (iVar3 < 0) {
      uVar6 = 0x104;
      ppuVar5 = &local_1c;
      FUN_0045b290((longlong *)&DAT_0047f158,&local_20);
      local_28 = local_20;
      FUN_0045b290((longlong *)local_10,&local_2c);
      local_24 = local_2c;
      FUN_00454a28(0x25,(int)&local_28,1,(int *)ppuVar5);
      iVar3 = FUN_0042cd18(local_1c,DAT_0047ec04,CONCAT31((int3)((uint)extraout_ECX >> 8),1),uVar6);
      if (iVar3 != 6) goto LAB_0045ed10;
    }
  }
  if (DAT_0047f083 == '\x02') {
LAB_0045ec98:
    uVar4 = FUN_0042cf00((LPCSTR)local_8);
    if ((char)uVar4 != '\0') {
      uVar6 = 4;
      FUN_00454a58(0x22,local_8,(int *)&local_1c);
      iVar3 = FUN_0042cd18(local_1c,DAT_0047ebf8,CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1),
                           uVar6);
      if (iVar3 != 6) goto LAB_0045ed10;
    }
  }
  else {
    bVar2 = DAT_0047f083 == '\0';
    if (bVar2) {
      FUN_00403708(local_8,*(uint **)(*(int *)(in_stack_00000004 + -4) + 0x2a8));
      if (!bVar2) goto LAB_0045ec98;
    }
  }
  if ((DAT_0047f088 & 0x10) != 0) {
    uVar4 = FUN_0042cf00((LPCSTR)local_8);
    if ((char)uVar4 == '\0') {
      uVar6 = 4;
      FUN_00454a58(0x20,local_8,(int *)&local_1c);
      iVar3 = FUN_0042cd18(local_1c,DAT_0047ebf0,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),1),
                           uVar6);
      if (iVar3 != 6) goto LAB_0045ed10;
    }
  }
  FUN_004034d4(&DAT_0047f128,local_8);
LAB_0045ed10:
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_0045ed42;
  pcStack_40 = (code *)0x45ed25;
  FUN_00403484(&local_2c);
  pcStack_40 = (code *)0x45ed32;
  FUN_004034a4(&local_20,2);
  pcStack_40 = (code *)0x45ed3a;
  FUN_00403484((int *)&local_8);
  return;
}



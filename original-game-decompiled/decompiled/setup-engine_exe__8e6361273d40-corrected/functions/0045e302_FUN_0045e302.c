
/* ==== FUN_0045e302 @ 0045e302 ==== 
 * signature: undefined __register FUN_0045e302(int * param_1)
 * body: 0045e302-0045e303
 */

void FUN_0045e302(int *param_1)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 uVar2;
  undefined4 extraout_ECX_07;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 uVar3;
  undefined4 extraout_EDX_05;
  undefined1 uVar4;
  undefined4 unaff_EBX;
  undefined3 uVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffc8;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_18;
  undefined1 uStack_14;
  uint uStack_10;
  undefined1 uStack_c;
  int *piStack_8;
  uint uVar5;
  
  puStack_28 = (undefined1 *)0x45e32f;
  piStack_8 = param_1;
  TNotebook_set_PageIndex
            ((int *)param_1[0x6e],*(int *)(&DAT_0047cf6c + (uint)*(byte *)(param_1 + 0xba) * 8));
  uVar2 = extraout_ECX;
  if (*(int *)(&DAT_0047cf70 + (uint)*(byte *)(piStack_8 + 0xba) * 8) != -1) {
    puStack_28 = (undefined1 *)0x45e35f;
    TNotebook_set_PageIndex
              ((int *)piStack_8[0x6f],
               *(int *)(&DAT_0047cf70 + (uint)*(byte *)(piStack_8 + 0xba) * 8));
    uVar2 = extraout_ECX_00;
  }
  if (((char)piStack_8[0xba] == '\0') || ((byte)((char)piStack_8[0xba] - 0xbU) < 3)) {
    uVar6 = (undefined3)((uint)unaff_EBX >> 8);
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
    uVar6 = 0;
  }
  uVar5 = CONCAT31(uVar6,uVar4) ^ 1;
  if ((DAT_0047f118 != 0) && ((char)piStack_8[0xba] == '\r')) {
    uVar5 = CONCAT31(uVar6,1);
  }
  puStack_28 = (undefined1 *)0x45e3a2;
  TLabel_set_Visible((int *)piStack_8[0x6d],uVar5,uVar2);
  puStack_28 = (undefined1 *)0x45e3bd;
  TLabel_set_Visible((int *)piStack_8[0x6c],
                     CONCAT31((int3)((uint)extraout_EDX >> 8),(char)piStack_8[0xba] != '\v'),
                     extraout_ECX_01);
  if ((char)piStack_8[0xba] == '\x01') {
    puStack_28 = (undefined1 *)0x45e3ed;
    TForm_set_Enabled((int *)piStack_8[0x6c],*(char *)(piStack_8[0x9a] + 0x101));
    uVar2 = extraout_ECX_02;
    uVar3 = extraout_EDX_00;
  }
  else if ((char)piStack_8[0xba] == '\n') {
    puStack_28 = (undefined1 *)0x45e3ff;
    TForm_set_Enabled((int *)piStack_8[0x6c],'\0');
    uVar2 = extraout_ECX_03;
    uVar3 = extraout_EDX_01;
  }
  else {
    puStack_28 = (undefined1 *)0x45e411;
    TForm_set_Enabled((int *)piStack_8[0x6c],'\x01');
    uVar2 = extraout_ECX_04;
    uVar3 = extraout_EDX_02;
  }
  puStack_28 = (undefined1 *)0x45e42c;
  TLabel_set_Visible((int *)piStack_8[0x6b],
                     CONCAT31((int3)((uint)uVar3 >> 8),*(byte *)(piStack_8 + 0xba) < 0xc),uVar2);
  if (((char)piStack_8[0xba] == '\v') && (((DAT_0047f08b & 0x80) == 0 || (DAT_0047ef18 != '\0')))) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  puStack_28 = (undefined1 *)0x45e45e;
  TForm_set_Enabled((int *)piStack_8[0x6b],cVar1);
  puStack_28 = (undefined1 *)0x45e472;
  TForm_set_Caption((int *)piStack_8[0x6d],DAT_0047eb8c);
  if ((char)piStack_8[0xba] == '\t') {
    puStack_28 = (undefined1 *)0x45e499;
    TForm_set_Caption((int *)piStack_8[0x6c],DAT_0047eb9c);
    puStack_28 = (undefined1 *)0x45e4ad;
    TForm_set_Caption((int *)piStack_8[0x6b],DAT_0047eb94);
  }
  else if ((char)piStack_8[0xba] == '\r') {
    puStack_28 = (undefined1 *)0x45e4c3;
    TForm_set_Caption((int *)piStack_8[0x6c],DAT_0047eb98);
    puStack_28 = (undefined1 *)0x45e4d7;
    TForm_set_Caption((int *)piStack_8[0x6b],DAT_0047eb94);
  }
  else {
    puStack_28 = (undefined1 *)0x45e4ed;
    TForm_set_Caption((int *)piStack_8[0x6c],DAT_0047eba0);
    puStack_28 = (undefined1 *)0x45e501;
    TForm_set_Caption((int *)piStack_8[0x6b],DAT_0047eb94);
  }
  if ((byte)(*(byte *)(piStack_8 + 0xba) - 1) < 0xc) {
    puStack_28 = (undefined1 *)0x45e531;
    TForm_set_Caption((int *)piStack_8[0x83],
                      (uint *)(&DAT_0047eb6c)
                              [(byte)(&DAT_0047cfdb)[*(byte *)(piStack_8 + 0xba) & 0x7f]]);
  }
  if ((byte)(*(byte *)(piStack_8 + 0xba) - 1) < 0xc) {
    puStack_28 = (undefined1 *)0x45e55a;
    TForm_set_Caption((int *)piStack_8[0x84],
                      (uint *)(&DAT_0047ee8c)[*(byte *)(piStack_8 + 0xba) & 0x7f]);
  }
  if (((char)piStack_8[0xba] == '\0') || ((char)piStack_8[0xba] == '\r')) {
    puStack_28 = (undefined1 *)0x45e57e;
    TForm_set_Color((int *)piStack_8[0x6e],-0x7ffffffb);
    uVar2 = extraout_ECX_05;
    uVar3 = extraout_EDX_03;
  }
  else {
    puStack_28 = (undefined1 *)0x45e593;
    TForm_set_Color((int *)piStack_8[0x6e],-0x7ffffff1);
    uVar2 = extraout_ECX_06;
    uVar3 = extraout_EDX_04;
  }
  if (((DAT_0047eb88 == 0) || ((char)piStack_8[0xba] == '\0')) || ((char)piStack_8[0xba] == '\r')) {
    uVar3 = 0;
  }
  else {
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  puStack_28 = (undefined1 *)0x45e5c1;
  TLabel_set_Visible((int *)piStack_8[0x92],uVar3,uVar2);
  puStack_28 = (undefined1 *)0x45e5c9;
  FUN_0045e2a4(piStack_8,extraout_EDX_05,extraout_ECX_07);
  if ((char)piStack_8[0xba] == '\x04') {
    pcStack_2c = thunk_FUN_00402ef4;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    puStack_28 = &stack0xfffffffc;
    cVar1 = FUN_0045b618((int)piStack_8);
    TForm_set_Enabled((int *)piStack_8[0x6c],cVar1);
    *in_FS_OFFSET = uStack_30;
    FUN_0045e62c();
    return;
  }
  pcStack_2c = thunk_FUN_00402ef4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  if (DAT_0047f178 != 0) {
    in_stack_ffffffc8 = 0;
    uStack_18 = 0x45e6a8;
    uStack_14 = 0xb;
    uStack_10 = (uint)*(byte *)(piStack_8 + 0xba);
    uStack_c = 0;
    puStack_28 = &stack0xfffffffc;
    FUN_004798b4(DAT_0047f178,DelphiMetadata_0045e6a0 + 0x18,(int)&uStack_18,'\0',1);
  }
  *in_FS_OFFSET = in_stack_ffffffc8;
  FUN_0045e697();
  return;
}



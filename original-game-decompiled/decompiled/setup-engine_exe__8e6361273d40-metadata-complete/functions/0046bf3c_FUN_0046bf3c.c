
/* ==== FUN_0046bf3c @ 0046bf3c ==== 
 * signature: undefined __register FUN_0046bf3c(void)
 * body: 0046bf3c-0046c05e
 */

void FUN_0046bf3c(void)

{
  code *pcVar1;
  undefined4 uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  uint *local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18 [2];
  int local_10 [2];
  char local_5;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  local_28 = (uint *)0x0;
  pcStack_3c = thunk_FUN_004030e8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  if (DAT_0047f0fc[2] != 0) {
    if (((DAT_0047f08b & 0x20) == 0) || (DAT_0047f149 != '\0')) {
      local_5 = '\0';
    }
    else {
      local_5 = '\x01';
    }
    pcVar1 = (code *)&stack0xfffffffc;
    if (local_5 != '\0') {
      pcStack_44 = (code *)0x46bf90;
      FUN_0045622c(local_10);
      pcVar1 = pcStack_38;
    }
    pcStack_38 = pcVar1;
    pcStack_44 = (code *)0x46bf9c;
    TForm_set_Enabled(DAT_0047ee8c,'\0');
    pcStack_48 = thunk_FUN_004030e8;
    uStack_4c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_4c;
    *(undefined1 *)(*(int *)(in_stack_00000004 + -4) + 0x1ae) = 1;
    puStack_50 = (undefined1 *)0x46bfc9;
    pcStack_44 = (code *)&stack0xfffffffc;
    TForm_set_Enabled((int *)DAT_0047ee8c[0x6b],'\0');
    if (-1 < DAT_0047f0fc[2] + -1) {
      local_1c = 0;
      local_24 = DAT_0047f0fc[2];
      do {
        puStack_50 = (undefined1 *)0x46bff2;
        local_20 = (int *)FUN_0040b954(DAT_0047f0fc,local_1c);
        if ((*(byte *)((int)local_20 + 0x49) & 4) == 0) {
          puStack_50 = (undefined1 *)0x46c015;
          uVar2 = FUN_004665f0(DAT_0047f138,DAT_0047f13c,(int)local_20);
          if ((char)uVar2 != '\0') {
            if (local_20[4] == 0) {
              puStack_50 = (undefined1 *)0x46c0a7;
              TForm_set_Caption((int *)DAT_0047ee8c[0x93],DAT_0047eddc);
            }
            else {
              pcStack_54 = thunk_FUN_00402ef4;
              uStack_58 = *in_FS_OFFSET;
              *in_FS_OFFSET = &uStack_58;
              puStack_50 = &stack0xfffffffc;
              FUN_00467f7c(local_20[4],(int *)&local_28);
              TForm_set_Caption((int *)DAT_0047ee8c[0x93],local_28);
              *in_FS_OFFSET = uStack_58;
            }
            puStack_50 = (undefined1 *)0x46c0b7;
            (**(code **)(*(int *)DAT_0047ee8c[0x93] + 0x50))();
            uVar3 = extraout_ECX;
            if ((*(byte *)((int)local_20 + 0x49) & 0x40) == 0) {
              if (*(char *)(*(int *)(in_stack_00000004 + -4) + 0x1af) != '\0') {
                *(undefined1 *)(*(int *)(in_stack_00000004 + -4) + 0x1af) = 0;
                puStack_50 = (undefined1 *)0x46c11b;
                FUN_0046c9ec(*(int *)(in_stack_00000004 + -4));
                uVar3 = extraout_ECX_01;
              }
            }
            else if ((*(char *)((int)DAT_0047ee8c + 0x37) != '\0') &&
                    (*(char *)(*(int *)(in_stack_00000004 + -4) + 0x1af) == '\0')) {
              *(undefined1 *)(*(int *)(in_stack_00000004 + -4) + 0x1af) = 1;
              puStack_50 = (undefined1 *)0x46c0f2;
              FUN_0046c9ec(*(int *)(in_stack_00000004 + -4));
              uVar3 = extraout_ECX_00;
            }
            puStack_50 = (undefined1 *)0x46c125;
            FUN_004688ac(0xd,local_1c,uVar3);
            puStack_50 = (undefined1 *)0x46c130;
            FUN_004662ac((byte *)local_20[0xb]);
            puStack_50 = (undefined1 *)0x46c138;
            FUN_0046bcfc(local_20);
            puStack_50 = (undefined1 *)0x46c143;
            FUN_004662b4((byte *)local_20[10]);
          }
        }
        local_1c = local_1c + 1;
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
    *in_FS_OFFSET = uStack_4c;
    pcStack_44 = FUN_0046c1da;
    *(undefined1 *)(*(int *)(in_stack_00000004 + -4) + 0x1ae) = 0;
    pcStack_48 = (code *)0x46c17b;
    TForm_set_Enabled((int *)DAT_0047ee8c[0x6b],'\x01');
    pcStack_48 = (code *)0x46c187;
    TForm_set_Enabled(DAT_0047ee8c,'\x01');
    if (*(char *)(*(int *)(in_stack_00000004 + -4) + 0x1af) != '\0') {
      *(undefined1 *)(*(int *)(in_stack_00000004 + -4) + 0x1af) = 0;
      pcStack_48 = (code *)0x46c1ae;
      FUN_0046c9ec(*(int *)(in_stack_00000004 + -4));
    }
    if (local_5 != '\0') {
      pcStack_48 = (code *)0x46c1bc;
      FUN_0045622c(local_18);
      pcStack_48 = (code *)0x46c1c7;
      uVar2 = FUN_0045645c(local_10,local_18);
      if ((char)uVar2 == '\0') {
        DAT_0047f149 = '\x01';
      }
    }
    return;
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_0046c201;
  pcStack_3c = (code *)0x46c1f9;
  FUN_00403484((int *)&local_28);
  return;
}



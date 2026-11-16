
/* ==== FUN_0045b618 @ 0045b618 ==== 
 * signature: undefined __register FUN_0045b618(int param_1)
 * body: 0045b618-0045b6f8
 */

void FUN_0045b618(int param_1)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffc4;
  char cVar2;
  uint uVar3;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 local_18;
  undefined1 local_14;
  undefined4 *local_10;
  undefined1 local_c;
  undefined4 *local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puVar1 = &stack0xfffffffc;
  if ((DAT_0047f148 != '\0') && (puVar1 = &stack0xfffffffc, DAT_0047f178 != 0)) {
    TForm_get_Caption(*(int **)(param_1 + 0x274),(int *)&local_8);
    FUN_004034d4(&DAT_0047f11c,local_8);
    TForm_get_Caption(*(int **)(param_1 + 0x27c),(int *)&local_8);
    FUN_004034d4(&DAT_0047f120,local_8);
    TForm_get_Caption(*(int **)(param_1 + 0x294),(int *)&local_8);
    FUN_004034d4(&DAT_0047f124,local_8);
    uVar3 = 1;
    cVar2 = '\x01';
    in_stack_ffffffc4 = 0;
    local_18 = 0x45b714;
    local_14 = 0xb;
    TForm_get_Caption(*(int **)(param_1 + 0x294),(int *)&local_8);
    local_10 = local_8;
    local_c = 0xb;
    FUN_004799bc(DAT_0047f178,DelphiKnownData_0045b709 + 0x1b,(int)&local_18,(char)in_stack_ffffffc4
                 ,cVar2,uVar3);
    puVar1 = puStack_28;
  }
  puStack_28 = puVar1;
  *in_FS_OFFSET = in_stack_ffffffc4;
  FUN_00403484((int *)&local_8);
  return;
}



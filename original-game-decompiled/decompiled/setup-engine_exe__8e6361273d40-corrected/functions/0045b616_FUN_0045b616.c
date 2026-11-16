
/* ==== FUN_0045b616 @ 0045b616 ==== 
 * signature: undefined __register FUN_0045b616(int param_1)
 * body: 0045b616-0045b617
 */

void FUN_0045b616(int param_1)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffc4;
  char cVar2;
  uint uVar3;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined4 *puStack_10;
  undefined1 uStack_c;
  undefined4 *puStack_8;
  
  puStack_28 = &stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puVar1 = &stack0xfffffffc;
  if ((DAT_0047f148 != '\0') && (puVar1 = &stack0xfffffffc, DAT_0047f178 != 0)) {
    TForm_get_Caption(*(int **)(param_1 + 0x274),(int *)&puStack_8);
    FUN_004034d4(&DAT_0047f11c,puStack_8);
    TForm_get_Caption(*(int **)(param_1 + 0x27c),(int *)&puStack_8);
    FUN_004034d4(&DAT_0047f120,puStack_8);
    TForm_get_Caption(*(int **)(param_1 + 0x294),(int *)&puStack_8);
    FUN_004034d4(&DAT_0047f124,puStack_8);
    uVar3 = 1;
    cVar2 = '\x01';
    in_stack_ffffffc4 = 0;
    uStack_18 = 0x45b714;
    uStack_14 = 0xb;
    TForm_get_Caption(*(int **)(param_1 + 0x294),(int *)&puStack_8);
    puStack_10 = puStack_8;
    uStack_c = 0xb;
    FUN_004799bc(DAT_0047f178,DelphiMetadata_0045b71c + 8,(int)&uStack_18,(char)in_stack_ffffffc4,
                 cVar2,uVar3);
    puVar1 = puStack_28;
  }
  puStack_28 = puVar1;
  *in_FS_OFFSET = in_stack_ffffffc4;
  FUN_00403484((int *)&puStack_8);
  return;
}



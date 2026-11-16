
/* ==== TForm.virtual_9 @ 0042057c ==== 
 * signature: int * __register TForm.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0042057c-00420630
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.virtual_9,TUIStateForm.virtual_9,TSetupChildForm.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TForm.virtual_9,TUIStateForm.virtual_9,TSetupChildForm.virtual_9 */

int * TForm_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffebc;
  undefined4 uStack_13c;
  code *pcStack_138;
  undefined1 *puStack_134;
  undefined4 in_stack_fffffed0;
  undefined4 in_stack_fffffed4;
  byte local_114 [256];
  byte *local_14;
  undefined1 local_10;
  char local_9;
  int *local_8;
  
  if ((char)param_2 != '\0') {
    puStack_134 = (undefined1 *)0x420594;
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_fffffed0,in_stack_fffffed4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  local_9 = (char)param_2;
  puStack_134 = (undefined1 *)0x4205a4;
  local_8 = param_1;
  FUN_004206b8(param_1,0,param_3);
  puStack_134 = (undefined1 *)0x4205ac;
  iVar2 = TObject_ClassType(local_8);
  if (iVar2 != 0x41e83c) {
    *(byte *)((int)local_8 + 0x119) = *(byte *)((int)local_8 + 0x119) | 1;
    pcStack_138 = thunk_FUN_004030e8;
    uStack_13c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_13c;
    puStack_134 = &stack0xfffffffc;
    cVar1 = FUN_0040b680(local_8,0x41e83c);
    if (cVar1 == '\0') {
      TObject_ClassName(*local_8,local_114);
      local_14 = local_114;
      local_10 = 4;
      in_stack_fffffebc = 0;
      uVar3 = FUN_004093a8(0x40a88c,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),0xf00a,0,
                           &local_14);
      FUN_004031a0(uVar3);
    }
    *in_FS_OFFSET = in_stack_fffffebc;
    *(byte *)((int)local_8 + 0x119) = *(byte *)((int)local_8 + 0x119) & 0xfe;
    return local_8;
  }
  if (local_9 != '\0') {
    *in_FS_OFFSET = in_stack_fffffed0;
  }
  return local_8;
}



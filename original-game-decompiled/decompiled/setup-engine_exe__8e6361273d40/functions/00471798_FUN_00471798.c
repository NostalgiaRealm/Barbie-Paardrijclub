
/* ==== FUN_00471798 @ 00471798 ==== 
 * signature: undefined __register FUN_00471798(undefined4 * param_1)
 * body: 00471798-0047190b
 */

void FUN_00471798(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *param_1 = *(undefined4 *)(*(int *)(DAT_0047ee8c + 0x1b8) + 0x108);
  param_1[1] = *(undefined4 *)(*(int *)(DAT_0047ee8c + 0x1bc) + 0x108);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(*(int *)(DAT_0047ee8c + 0x1b4) + 0x37);
  TForm_get_Caption(*(int **)(DAT_0047ee8c + 0x1b4),(int *)&local_8);
  FUN_004034d4(param_1 + 3,local_8);
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(*(int *)(DAT_0047ee8c + 0x1b0) + 0x38);
  *(undefined1 *)((int)param_1 + 0x11) = *(undefined1 *)(*(int *)(DAT_0047ee8c + 0x1b0) + 0x37);
  TForm_get_Caption(*(int **)(DAT_0047ee8c + 0x1b0),(int *)&local_8);
  FUN_004034d4(param_1 + 5,local_8);
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(*(int *)(DAT_0047ee8c + 0x1ac) + 0x37);
  TForm_get_Caption(*(int **)(DAT_0047ee8c + 0x1ac),(int *)&local_8);
  FUN_004034d4(param_1 + 7,local_8);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(*(int *)(DAT_0047ee8c + 0x248) + 0x37);
  *(undefined1 *)((int)param_1 + 0x21) = *(undefined1 *)(*(int *)(DAT_0047ee8c + 0x1b0) + 0x100);
  TForm_get_Caption(*(int **)(DAT_0047ee8c + 0x20c),(int *)&local_8);
  FUN_004034d4(param_1 + 9,local_8);
  TForm_get_Caption(*(int **)(DAT_0047ee8c + 0x210),(int *)&local_8);
  FUN_004034d4(param_1 + 10,local_8);
  param_1[0xb] = *(undefined4 *)(*(int *)(DAT_0047ee8c + 0x1b8) + 0x48);
  iVar1 = *(int *)(DAT_0047ee8c + 0x1b4);
  param_1[0xc] = *(undefined4 *)(iVar1 + 0x98);
  param_1[0xd] = *(undefined4 *)(iVar1 + 0x9c);
  iVar1 = *(int *)(DAT_0047ee8c + 0x1b0);
  param_1[0xe] = *(undefined4 *)(iVar1 + 0x98);
  param_1[0xf] = *(undefined4 *)(iVar1 + 0x9c);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00471913;
  pcStack_1c = (code *)0x47190b;
  FUN_00403484((int *)&local_8);
  return;
}




/* ==== FUN_0045ea84 @ 0045ea84 ==== 
 * signature: undefined __register FUN_0045ea84(void)
 * body: 0045ea84-0045eb81
 */

void FUN_0045ea84(void)

{
  int *piVar1;
  undefined4 extraout_ECX;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  uint *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (undefined4 *)0x0;
  piVar2 = (int *)(in_stack_00000004 + -4);
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piVar1 = *(int **)(*piVar2 + 0x274);
  TForm_get_Caption(piVar1,(int *)&local_c);
  FUN_00406f34((int)local_c,(int *)&local_8);
  TForm_set_Caption(piVar1,local_8);
  piVar1 = *(int **)(*piVar2 + 0x27c);
  TForm_get_Caption(piVar1,(int *)&local_c);
  FUN_00406f34((int)local_c,(int *)&local_8);
  TForm_set_Caption(piVar1,local_8);
  TForm_get_Caption(*(int **)(*piVar2 + 0x274),(int *)&local_c);
  if (local_c == (undefined4 *)0x0) {
    FUN_0042cd18(DAT_0047ee20,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),2),0);
    (**(code **)(**(int **)(*piVar2 + 0x274) + 0x78))();
  }
  else {
    TForm_get_Caption(*(int **)(*piVar2 + 0x274),(int *)&local_c);
    FUN_004034d4(&DAT_0047f11c,local_c);
    TForm_get_Caption(*(int **)(*piVar2 + 0x27c),(int *)&local_c);
    FUN_004034d4(&DAT_0047f120,local_c);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0045eb89;
  pcStack_20 = (code *)0x45eb79;
  FUN_00403484((int *)&local_c);
  pcStack_20 = (code *)0x45eb81;
  FUN_00403484((int *)&local_8);
  return;
}



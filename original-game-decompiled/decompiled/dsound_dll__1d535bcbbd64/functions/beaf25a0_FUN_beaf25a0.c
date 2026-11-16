
/* ==== FUN_beaf25a0 @ beaf25a0 ==== 
 * signature: undefined4 __fastcall FUN_beaf25a0(int param_1)
 * body: beaf25a0-beaf2606
 */

undefined4 __fastcall FUN_beaf25a0(int param_1)

{
  int iStack_14;
  undefined1 local_8 [8];
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  iStack_14 = 0;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x24))(param_1);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x18))(param_1);
  *(int *)(param_1 + 0x54) = (int)local_8 >> (*(byte *)(param_1 + 0x2c) & 0x1f);
  if (*(int *)(param_1 + 0x34) == 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x28))();
  }
  FUN_beb0b250(*(void **)(param_1 + 0x68),(int)local_8,&iStack_14);
  return 1;
}



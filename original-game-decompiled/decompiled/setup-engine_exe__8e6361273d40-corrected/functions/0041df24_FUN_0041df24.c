
/* ==== FUN_0041df24 @ 0041df24 ==== 
 * signature: undefined __register FUN_0041df24(int param_1)
 * body: 0041df24-0041df8d
 */

void FUN_0041df24(int param_1)

{
  int iVar1;
  undefined2 extraout_var;
  undefined4 extraout_EDX;
  undefined1 auStack_10 [2];
  short local_e;
  uint local_c;
  undefined1 local_8 [4];
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((*(int *)(iVar1 + 0xc) == 0) && (*(int **)(iVar1 + 8) != (int *)0x0)) {
    FUN_0040d104(*(int **)(iVar1 + 8),0);
    FUN_0040d144(*(undefined4 **)(iVar1 + 8),auStack_10,6);
    if (local_e != 0) {
      if ((short)(local_e + -1) == 0) {
        FUN_0041c224(*(undefined4 **)(iVar1 + 8),local_8,local_c & 0xffff);
      }
      else {
        FUN_0041b820(CONCAT22(extraout_var,local_e + -1),extraout_EDX);
      }
    }
    *(uint *)(iVar1 + 0xc) = local_c;
  }
  return;
}



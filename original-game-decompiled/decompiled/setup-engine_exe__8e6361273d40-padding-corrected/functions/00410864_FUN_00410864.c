
/* ==== FUN_00410864 @ 00410864 ==== 
 * signature: undefined __register FUN_00410864(int param_1, int param_2)
 * body: 00410864-00410888
 */

void FUN_00410864(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 4) = 0;
  FUN_0040ba40(*(undefined4 **)(param_1 + 0x10),param_2);
  if ((*(int **)(param_1 + 0x10))[2] == 0) {
    TObject_Free(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



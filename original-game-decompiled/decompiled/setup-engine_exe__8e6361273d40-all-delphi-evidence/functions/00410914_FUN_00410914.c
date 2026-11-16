
/* ==== FUN_00410914 @ 00410914 ==== 
 * signature: undefined __register FUN_00410914(int param_1)
 * body: 00410914-0041093c
 */

void FUN_00410914(int param_1)

{
  int *piVar1;
  
  while (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    piVar1 = (int *)FUN_0040ba10(*(undefined4 **)(param_1 + 0x10));
    FUN_00410864(param_1,(int)piVar1);
    (**(code **)(*piVar1 + -4))(piVar1,1);
  }
  return;
}



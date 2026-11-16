
/* ==== FUN_00410d74 @ 00410d74 ==== 
 * signature: undefined __register FUN_00410d74(int param_1, char param_2)
 * body: 00410d74-00410db9
 */

void FUN_00410d74(int param_1,char param_2)

{
  int *piVar1;
  char acStack_10c [256];
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    FUN_0040398c(acStack_10c,*(undefined4 **)(param_1 + 8),0xff);
    piVar1 = (int *)TObject_FieldAddress(piVar1,acStack_10c);
    if (piVar1 != (int *)0x0) {
      if (param_2 == '\0') {
        *piVar1 = 0;
      }
      else {
        *piVar1 = param_1;
      }
    }
  }
  return;
}



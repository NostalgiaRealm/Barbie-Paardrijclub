
/* ==== FUN_00443984 @ 00443984 ==== 
 * signature: int __register FUN_00443984(int param_1, int param_2)
 * body: 00443984-004439b7
 */

int FUN_00443984(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(int *)(*(int *)(param_1 + 0x60) + 0xc) - 1;
  if (-1 < (int)uVar2) {
    do {
      piVar1 = (int *)FUN_00431250(*(int *)(param_1 + 0x60),uVar2);
      if (*piVar1 == param_2) {
        return piVar1[3];
      }
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffffffff);
  }
  return 0;
}



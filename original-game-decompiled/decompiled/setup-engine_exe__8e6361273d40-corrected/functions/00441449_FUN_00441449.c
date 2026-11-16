
/* ==== FUN_00441449 @ 00441449 ==== 
 * signature: int * __register FUN_00441449(int param_1, int param_2)
 * body: 00441449-0044144b
 */

int * FUN_00441449(int param_1,int param_2)

{
  int *piVar1;
  uint uStack_14;
  
  if ((param_2 == 0) || (param_2 == -1)) {
    piVar1 = (int *)0x0;
  }
  else {
    uStack_14 = 0;
    do {
      piVar1 = (int *)FUN_0043c1c0(param_1,0x44143c,&uStack_14);
      if ((uStack_14 != 0xffffffff) && (param_2 == piVar1[1])) {
        return piVar1;
      }
    } while (uStack_14 != 0xffffffff);
    piVar1 = (int *)FUN_00402650(8);
    *piVar1 = param_1;
    piVar1[1] = param_2;
    FUN_0043c198(param_1,FUN_0044143c,piVar1);
  }
  return piVar1;
}



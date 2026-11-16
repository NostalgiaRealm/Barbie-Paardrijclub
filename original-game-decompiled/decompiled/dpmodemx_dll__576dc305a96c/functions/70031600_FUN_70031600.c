
/* ==== FUN_70031600 @ 70031600 ==== 
 * signature: undefined4 __stdcall FUN_70031600(undefined4 * param_1)
 * body: 70031600-70031631
 */

undefined4 FUN_70031600(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_70031050((int *)param_1[2]);
  if (piVar1 == (int *)0x0) {
    return 0x80004002;
  }
  uVar2 = (**(code **)(*piVar1 + 0x68))(*piVar1,*param_1,param_1[1]);
  return uVar2;
}



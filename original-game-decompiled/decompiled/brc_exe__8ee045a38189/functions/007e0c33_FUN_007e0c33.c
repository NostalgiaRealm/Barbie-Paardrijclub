
/* ==== FUN_007e0c33 @ 007e0c33 ==== 
 * signature: int __cdecl FUN_007e0c33(int * param_1)
 * body: 007e0c33-007e0c6d
 */

int __cdecl FUN_007e0c33(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_007e0c6e(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_007e5308(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}




/* ==== FUN_70022e30 @ 70022e30 ==== 
 * signature: int __cdecl FUN_70022e30(int param_1, int * param_2, undefined4 * param_3, undefined4 param_4)
 * body: 70022e30-70022e9c
 */

int __cdecl FUN_70022e30(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_700239f0(param_1,param_2,param_3);
  if ((-1 < iVar1) && (iVar1 = FUN_70023c20(*param_2,param_4,0x10), iVar1 < 0)) {
    iVar2 = Ordinal_3(*param_2);
    if (iVar2 == -1) {
      Ordinal_111();
      return -0x7fff0001;
    }
    *param_2 = -1;
  }
  return iVar1;
}




/* ==== FUN_50039fe0 @ 50039fe0 ==== 
 * signature: undefined4 __cdecl FUN_50039fe0(int * param_1)
 * body: 50039fe0-5003a01e
 */

undefined4 __cdecl FUN_50039fe0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_8 [4];
  int local_4;
  
  piVar2 = &local_4;
  local_4 = 0x20000;
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1,piVar2,local_8);
  if (iVar1 != 0) {
    return 0;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return 1;
}



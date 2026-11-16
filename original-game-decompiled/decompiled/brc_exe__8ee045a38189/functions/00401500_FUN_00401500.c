
/* ==== FUN_00401500 @ 00401500 ==== 
 * signature: undefined __cdecl FUN_00401500(int * param_1)
 * body: 00401500-00401538
 */

void __cdecl FUN_00401500(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[0x12];
    while (iVar1 == 0) {
      (**(code **)(*param_1 + 0x30))(1);
      iVar1 = param_1[0x12];
    }
    iVar1 = param_1[0x17];
    while (iVar1 == 0) {
      (**(code **)(*param_1 + 0x38))(1);
      iVar1 = param_1[0x17];
    }
  }
  return;
}



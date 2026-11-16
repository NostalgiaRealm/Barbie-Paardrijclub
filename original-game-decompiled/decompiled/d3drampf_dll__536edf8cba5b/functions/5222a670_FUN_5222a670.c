
/* ==== FUN_5222a670 @ 5222a670 ==== 
 * signature: undefined __cdecl FUN_5222a670(undefined4 param_1, int * param_2)
 * body: 5222a670-5222a690
 */

void __cdecl FUN_5222a670(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
    FUN_52227580((int)param_2);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 8))(iVar1);
    }
  }
  return;
}



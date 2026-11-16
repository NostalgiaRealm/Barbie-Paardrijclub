
/* ==== FUN_5000e5c0 @ 5000e5c0 ==== 
 * signature: int __cdecl FUN_5000e5c0(uint * param_1, uint param_2)
 * body: 5000e5c0-5000e5f7
 */

int __cdecl FUN_5000e5c0(uint *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  
  if (((param_1 != (uint *)0x0) && (-1 < (int)param_2)) && (param_2 < *param_1)) {
    piVar1 = (int *)param_1[2];
    iVar2 = *piVar1;
    while (iVar2 < (int)param_2) {
      piVar1 = (int *)piVar1[0x10];
      iVar2 = *piVar1;
    }
    return piVar1[9];
  }
  FUN_500134b0(0x88760316);
  return 0;
}




/* ==== FUN_5000e600 @ 5000e600 ==== 
 * signature: int __cdecl FUN_5000e600(uint * param_1, uint param_2)
 * body: 5000e600-5000e637
 */

int __cdecl FUN_5000e600(uint *param_1,uint param_2)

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
    return piVar1[0xe];
  }
  FUN_500134b0(0x88760316);
  return 0;
}



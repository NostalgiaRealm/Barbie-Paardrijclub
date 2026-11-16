
/* ==== FUN_70008580 @ 70008580 ==== 
 * signature: undefined __stdcall FUN_70008580(uint * param_1)
 * body: 70008580-700085b2
 */

void FUN_70008580(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_70008410(param_1,0x18);
  if (-1 < iVar1) {
    iVar1 = FUN_70008390(param_1[2],(short)param_1[3]);
    if (-1 < iVar1) {
      FUN_70008370(param_1[4],(short)param_1[5]);
    }
  }
  return;
}




/* ==== FUN_00475a90 @ 00475a90 ==== 
 * signature: int __fastcall FUN_00475a90(int * param_1)
 * body: 00475a90-00475abe
 */

int __fastcall FUN_00475a90(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0x9c;
  if (param_1[0xf] != 0) {
    iVar1 = *param_1;
    (**(code **)(iVar1 + 0x40))();
    iVar2 = (int)(short)param_1[0x16] * param_1[0x1c] + 0x9c;
    (**(code **)(iVar1 + 0x44))();
  }
  return iVar2;
}



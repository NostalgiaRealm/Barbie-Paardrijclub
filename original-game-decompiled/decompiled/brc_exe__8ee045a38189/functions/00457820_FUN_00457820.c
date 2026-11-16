
/* ==== FUN_00457820 @ 00457820 ==== 
 * signature: uint __fastcall FUN_00457820(int * param_1)
 * body: 00457820-00457832
 */

uint __fastcall FUN_00457820(int *param_1)

{
  short sVar1;
  
  sVar1 = (**(code **)(*param_1 + 0xc))();
  return -(uint)(sVar1 != 0) & DAT_0080a410;
}




/* ==== FUN_00499310 @ 00499310 ==== 
 * signature: uint __fastcall FUN_00499310(int * param_1)
 * body: 00499310-00499322
 */

uint __fastcall FUN_00499310(int *param_1)

{
  short sVar1;
  
  sVar1 = (**(code **)(*param_1 + 0xc))();
  return -(uint)(sVar1 != 0) & DAT_0082943c;
}



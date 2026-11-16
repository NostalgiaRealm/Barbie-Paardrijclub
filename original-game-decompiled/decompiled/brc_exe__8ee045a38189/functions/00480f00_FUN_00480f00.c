
/* ==== FUN_00480f00 @ 00480f00 ==== 
 * signature: undefined __cdecl FUN_00480f00(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, undefined * param_6)
 * body: 00480f00-00480f7f
 */

void __cdecl
FUN_00480f00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined *param_6)

{
  int iVar1;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    iVar1 = (*(code *)param_6)(*param_3,*param_1);
    if (iVar1 == 0) {
      *param_5 = *param_1;
      param_1 = param_1 + 1;
    }
    else {
      *param_5 = *param_3;
      param_3 = param_3 + 1;
    }
    param_5 = param_5 + 1;
  }
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_5 = *param_1;
    param_5 = param_5 + 1;
  }
  for (; param_3 != param_4; param_3 = param_3 + 1) {
    *param_5 = *param_3;
    param_5 = param_5 + 1;
  }
  return;
}



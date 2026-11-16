
/* ==== FUN_0045ff50 @ 0045ff50 ==== 
 * signature: int * __fastcall FUN_0045ff50(int * param_1)
 * body: 0045ff50-0045ff8f
 */

int * __fastcall FUN_0045ff50(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  undefined1 unaff_SI;
  int *local_4;
  
  pcVar1 = *(code **)(*param_1 + 4);
  local_4 = param_1;
  (*pcVar1)(&local_4);
  piVar2 = local_4;
  (*pcVar1)(local_4,unaff_SI);
  *(undefined1 *)((int)piVar2 + 1) = 0;
  return param_1;
}



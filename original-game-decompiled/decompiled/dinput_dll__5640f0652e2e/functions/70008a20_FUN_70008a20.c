
/* ==== FUN_70008a20 @ 70008a20 ==== 
 * signature: undefined __stdcall FUN_70008a20(DWORD * param_1, LPVOID param_2, LPVOID param_3)
 * body: 70008a20-70008a6b
 */

void FUN_70008a20(DWORD *param_1,LPVOID param_2,LPVOID param_3)

{
  uint uVar1;
  
  if ((param_1[1] & DAT_70010440) == 0) {
    uVar1 = FUN_70008880(*param_1,param_2,0x10,param_3,4);
    if (uVar1 == 0x80070077) {
      (*(code *)param_1[2])(param_2,param_3);
      return;
    }
  }
  else {
    (*(code *)param_1[2])(param_2,param_3);
  }
  return;
}




/* ==== FUN_7000d210 @ 7000d210 ==== 
 * signature: uint __stdcall FUN_7000d210(int * param_1, uint param_2, uint param_3, PHKEY param_4)
 * body: 7000d210-7000d2dc
 */

uint FUN_7000d210(int *param_1,uint param_2,uint param_3,PHKEY param_4)

{
  uint uVar1;
  UINT UVar2;
  HKEY local_18;
  CHAR local_14 [20];
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < (int)uVar1) {
    uVar1 = -(uint)(param_3 == 0) & 0x80070057;
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70008500(param_4);
      if ((-1 < (int)uVar1) &&
         (((param_3 & 0x2000006) == 0 ||
          (uVar1 = -(uint)((param_1[1] & 1U) == 0) & 0x8007000c, -1 < (int)uVar1)))) {
        UVar2 = joyGetNumDevs();
        if ((param_2 < UVar2) && (param_2 < 0x10)) {
          uVar1 = FUN_7000dcc0(param_2,param_3,(tagJOYCAPSA *)0x0,&local_18);
          if (-1 < (int)uVar1) {
            wsprintfA(local_14,(LPCSTR)DirectInputData_7000d020,param_2 + 1);
            uVar1 = FUN_7000e940(local_18,local_14,param_3,param_4);
            RegCloseKey(local_18);
          }
        }
        else {
          uVar1 = 0x80070057;
        }
      }
    }
  }
  return uVar1;
}



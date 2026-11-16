
/* ==== FUN_7000d190 @ 7000d190 ==== 
 * signature: uint __stdcall FUN_7000d190(int * param_1, LPCWSTR param_2, uint param_3, PHKEY param_4)
 * body: 7000d190-7000d203
 */

uint FUN_7000d190(int *param_1,LPCWSTR param_2,uint param_3,PHKEY param_4)

{
  uint uVar1;
  
  uVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_70008530(param_2,0x100);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_70008500(param_4);
      if (-1 < (int)uVar1) {
        if (*param_2 == L'#') {
          return 0x80070057;
        }
        if (((param_3 & 0x2000006) == 0) ||
           (uVar1 = -(uint)((param_1[1] & 1U) == 0) & 0x8007000c, -1 < (int)uVar1)) {
          uVar1 = FUN_7000d990(param_2,param_3,param_4);
        }
      }
    }
  }
  return uVar1;
}



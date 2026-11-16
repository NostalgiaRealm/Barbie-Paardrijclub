
/* ==== FUN_70053eb0 @ 70053eb0 ==== 
 * signature: undefined4 __cdecl FUN_70053eb0(undefined4 param_1, int * param_2, uint param_3, uint * param_4, uint * param_5)
 * body: 70053eb0-70053f11
 */

undefined4 __cdecl
FUN_70053eb0(undefined4 param_1,int *param_2,uint param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  
  *param_5 = 0;
  *param_4 = 0;
  if ((param_3 < 4) || (*param_2 != 0x79616c70)) {
    *param_4 = 10;
  }
  else {
    if (param_3 < 8) {
      return 0x80070057;
    }
    *param_4 = param_2[1] & 0xffff;
    uVar1 = param_2[1];
    *param_5 = uVar1 >> 0x10;
    if (uVar1 >> 0x10 == 0) {
      return 0x80004001;
    }
  }
  return 0;
}



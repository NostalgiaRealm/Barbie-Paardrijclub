
/* ==== FUN_0043f6e8 @ 0043f6e8 ==== 
 * signature: uint __register FUN_0043f6e8(undefined4 param_1, undefined4 param_2, uint param_3, undefined * param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, uint * param_8, int param_9, int param_10, undefined4 * param_11)
 * body: 0043f6e8-0043f741
 */

uint FUN_0043f6e8(undefined4 param_1,undefined4 param_2,uint param_3,undefined *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,uint *param_8,int param_9,
                 int param_10,undefined4 *param_11)

{
  uint uVar1;
  undefined4 extraout_EDX;
  uint local_8;
  
  for (; param_9 != 0; param_9 = param_9 + -1) {
    param_3 = *param_8;
    param_8 = param_8 + -1;
  }
  uVar1 = (*(code *)param_4)(param_5,param_6,param_7);
  local_8 = param_3;
  if (param_10 != 0) {
    if (param_10 == 1) {
      local_8 = uVar1 & 0xff;
    }
    else {
      local_8 = uVar1;
      if (param_10 == 2) {
        local_8 = uVar1 & 0xffff;
      }
    }
  }
  if (param_11 != (undefined4 *)0x0) {
    *param_11 = extraout_EDX;
  }
  return local_8;
}



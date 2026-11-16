
/* ==== FUN_0043f795 @ 0043f795 ==== 
 * signature: uint __register FUN_0043f795(uint * param_1, undefined4 param_2, uint param_3, undefined * param_4, uint * param_5, int param_6, int param_7, undefined4 * param_8)
 * body: 0043f795-0043f797
 */

uint FUN_0043f795(uint *param_1,undefined4 param_2,uint param_3,undefined *param_4,uint *param_5,
                 int param_6,int param_7,undefined4 *param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  uint uStack_8;
  
  for (iVar2 = param_6; iVar2 != 0; iVar2 = iVar2 + -1) {
    param_3 = *param_5;
    param_1 = param_5 + -1;
    param_5 = param_1;
  }
  uVar1 = (*(code *)param_4)(param_1);
  uStack_8 = param_3;
  if (param_7 != 0) {
    if (param_7 == 1) {
      uStack_8 = uVar1 & 0xff;
    }
    else {
      uStack_8 = uVar1;
      if (param_7 == 2) {
        uStack_8 = uVar1 & 0xffff;
      }
    }
  }
  if (param_6 != 0) {
    do {
      param_6 = param_6 + -1;
    } while (param_6 != 0);
    if (param_8 != (undefined4 *)0x0) {
      *param_8 = extraout_EDX;
    }
  }
  return uStack_8;
}



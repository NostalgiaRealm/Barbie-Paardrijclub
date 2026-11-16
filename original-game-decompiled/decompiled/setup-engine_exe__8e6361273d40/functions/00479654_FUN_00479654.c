
/* ==== FUN_00479654 @ 00479654 ==== 
 * signature: undefined __register FUN_00479654(int param_1, undefined4 param_2, uint param_3)
 * body: 00479654-004796a9
 */

void FUN_00479654(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uStack_8;
  
  iVar1 = *(int *)(param_1 + 4);
  uStack_8 = param_3;
  if (*(char *)(param_1 + 0xa0) == '\x03') {
    if (*(int *)(iVar1 + 0xc) == 0) {
      uStack_8 = param_3 & 0xffffff;
    }
    else {
      (**(code **)(iVar1 + 0xc))(param_3,(int)&uStack_8 + 3);
    }
    if (uStack_8._3_1_ == '\0') {
      FUN_00445cd0(param_1);
    }
    else {
      FUN_00445cd8(param_1);
    }
  }
  else if (*(int *)(iVar1 + 0x10) != 0) {
    (**(code **)(iVar1 + 0x10))(param_3);
  }
  return;
}



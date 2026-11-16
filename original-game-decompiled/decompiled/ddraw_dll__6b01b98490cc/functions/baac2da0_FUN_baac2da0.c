
/* ==== FUN_baac2da0 @ baac2da0 ==== 
 * signature: int __cdecl FUN_baac2da0(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, int param_6)
 * body: baac2da0-baac2e66
 */

int __cdecl
FUN_baac2da0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int param_6)

{
  code *pcVar1;
  int iVar2;
  int local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  
  *(undefined4 *)(param_6 + 8) = 0xffffffff;
  *(undefined4 *)(param_6 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_6 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_6 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_6 + 4) = 0;
  local_24 = *param_1;
  pcVar1 = *(code **)(*(int *)(local_24 + 0x40) + 0x230);
  if (pcVar1 == (code *)0x0) {
    local_14 = -0x7fffbfff;
  }
  else {
    local_20 = param_1;
    local_1c = param_2;
    local_18 = param_3;
    local_14 = param_4;
    local_c = param_6;
    local_10 = param_5;
    if (pcVar1 == FUN_baac7cd0) {
      iVar2 = FUN_baac7cd0((int)&local_24);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar2 = (*pcVar1)(&stack0xffffffd8);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar2 != 1) {
      return -0x7fffbfff;
    }
    if (local_14 == 0) {
      *(undefined4 *)(param_6 + 0x18) = 0;
      *(undefined4 *)(param_6 + 0x1c) = 0;
      return 0;
    }
  }
  return local_14;
}



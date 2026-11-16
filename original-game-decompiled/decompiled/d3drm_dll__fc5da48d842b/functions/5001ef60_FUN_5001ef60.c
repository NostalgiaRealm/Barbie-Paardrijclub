
/* ==== FUN_5001ef60 @ 5001ef60 ==== 
 * signature: undefined4 __cdecl FUN_5001ef60(int param_1, uint param_2, int param_3)
 * body: 5001ef60-5001f00f
 */

undefined4 __cdecl FUN_5001ef60(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_2 & 0x10;
  if ((uVar3 != 0) && ((param_2 & 0x20) != 0)) {
    uVar1 = FUN_500134a0(0x88760316);
    return uVar1;
  }
  uVar2 = param_2 & 0x40;
  if ((uVar2 != 0) && ((param_2 & 0x20) != 0)) {
    uVar1 = FUN_500134a0(0x88760316);
    return uVar1;
  }
  if ((uVar3 != 0) && (uVar2 != 0)) {
    uVar1 = FUN_500134a0(0x88760316);
    return uVar1;
  }
  if (((param_2 & 1) != 0) && ((param_2 & 2) != 0)) {
    uVar1 = FUN_500134a0(0x88760316);
    return uVar1;
  }
  if ((param_2 & 0x200) != 0) {
    uVar1 = FUN_500134a0(0x88760312);
    return uVar1;
  }
  if ((param_2 & 4) != 0) {
    uVar1 = FUN_500134a0(0x88760312);
    return uVar1;
  }
  if ((((uVar3 != 0) || ((param_2 & 0x20) != 0)) || (uVar2 != 0)) && (param_1 == 0)) {
    uVar1 = FUN_500134a0(0x88760316);
    return uVar1;
  }
  if (param_3 == 0) {
    uVar1 = FUN_500134a0(0x88760316);
    return uVar1;
  }
  return 0;
}




/* ==== FUN_5003e220 @ 5003e220 ==== 
 * signature: uint __cdecl FUN_5003e220(uint param_1, uint param_2)
 * body: 5003e220-5003e268
 */

uint __cdecl FUN_5003e220(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != param_1) {
    uVar3 = param_2 & 0x1c0;
    if ((param_1 & 0x1c0) <= (param_2 & 0x1c0)) {
      uVar3 = param_1 & 0x1c0;
    }
    uVar1 = param_2 & 0x38;
    if ((byte)(param_1 & 0x38) <= (byte)(param_2 & 0x38)) {
      uVar1 = param_1 & 0x38;
    }
    uVar2 = param_2 & 7;
    if ((byte)(param_1 & 7) <= (byte)(param_2 & 7)) {
      uVar2 = param_1 & 7;
    }
    param_1 = uVar3 | uVar1 | uVar2;
  }
  return param_1;
}



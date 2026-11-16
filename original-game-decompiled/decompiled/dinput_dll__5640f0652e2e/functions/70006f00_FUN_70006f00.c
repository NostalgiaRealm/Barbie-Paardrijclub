
/* ==== FUN_70006f00 @ 70006f00 ==== 
 * signature: uint __stdcall FUN_70006f00(int param_1, uint * param_2)
 * body: 70006f00-70006f4c
 */

uint FUN_70006f00(int param_1,uint *param_2)

{
  UINT UVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  *(uint *)(param_1 + 8) = uVar2 & 0xf;
  UVar1 = joyGetNumDevs();
  if ((uVar2 & 0xf) < UVar1) {
    uVar2 = FUN_70007a40(0xa40,(undefined4 *)(param_1 + 0x58));
    if (-1 < (int)uVar2) {
      uVar2 = FUN_70006c30(param_1);
      if (-1 < (int)uVar2) {
        uVar2 = FUN_70006cb0(param_1);
        return uVar2;
      }
    }
  }
  else {
    uVar2 = 0x80040154;
  }
  return uVar2;
}




/* ==== D3DHAL_TextureGetSurf @ 52230510 ==== 
 * signature: undefined4 __cdecl D3DHAL_TextureGetSurf(undefined4 * param_1)
 * body: 52230510-522305c4
 */

undefined4 __cdecl D3DHAL_TextureGetSurf(undefined4 *param_1)

{
  uint uVar1;
  undefined4 unaff_EBX;
  
                    /* 0x10510  5  D3DHAL_TextureGetSurf */
  if (*(int *)(param_1[0x12] + 0x34) == 0) {
    return 0x887602d0;
  }
  Ordinal_97(DAT_5224fda8);
  if (*(int *)(param_1[0x12] + 0x34) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = D3DHAL_LockDibEngine((int)param_1);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(param_1[0x12] + 0x34))(&stack0xffffffec);
      D3DHAL_UnlockDibEngine((int)param_1);
    }
  }
  Ordinal_98(DAT_5224fda8);
  if (uVar1 != 1) {
    return 0x887602d1;
  }
  *param_1 = unaff_EBX;
  return 0;
}



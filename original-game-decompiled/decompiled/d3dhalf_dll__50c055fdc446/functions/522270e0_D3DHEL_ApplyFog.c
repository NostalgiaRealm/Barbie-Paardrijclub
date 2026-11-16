
/* ==== D3DHEL_ApplyFog @ 522270e0 ==== 
 * signature: undefined4 __cdecl D3DHEL_ApplyFog(int param_1, int param_2, int param_3)
 * body: 522270e0-522271ca
 */

undefined4 __cdecl D3DHEL_ApplyFog(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 extraout_ST0;
  longlong lVar7;
  
                    /* 0x70e0  9  D3DHEL_ApplyFog */
  fVar1 = *(float *)(param_1 + 0x74);
  fVar2 = *(float *)(param_1 + 0x78);
  iVar5 = *(int *)(param_3 + 0xc);
  iVar3 = *(int *)(param_3 + 0x10);
  if (DAT_5223c7e0 != 0) {
    __adj_fdivr_m32(0x3f800000);
  }
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (DAT_5223c7e0 == 0) {
      fVar6 = (float10)1.0 / (float10)*(float *)(iVar5 + 0xc);
    }
    else {
      __adj_fdivr_m32(0x3f800000);
      fVar6 = extraout_ST0;
    }
    if ((float10)fVar1 <= fVar6) {
      iVar4 = 0;
      if (fVar6 < (float10)fVar2) {
        lVar7 = __ftol();
        iVar4 = (int)lVar7;
      }
    }
    else {
      iVar4 = 0xff;
    }
    if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) & 0xffffff | iVar4 << 0x18;
    iVar5 = iVar5 + iVar3;
  }
  return 0;
}



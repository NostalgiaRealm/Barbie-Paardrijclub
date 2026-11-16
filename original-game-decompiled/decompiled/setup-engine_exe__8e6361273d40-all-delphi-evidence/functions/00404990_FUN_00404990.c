
/* ==== FUN_00404990 @ 00404990 ==== 
 * signature: undefined __register FUN_00404990(undefined4 param_1, undefined4 param_2, undefined4 param_3, ushort * param_4, VARIANTARG * param_5, uint param_6)
 * body: 00404990-00404a6c
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00404990(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort *param_4,
                 VARIANTARG *param_5,uint param_6)

{
  ushort uVar1;
  SAFEARRAY *psa;
  uint uVar2;
  HRESULT HVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  _union_2683 local_14;
  
  if ((*param_4 & 0x2000) == 0) {
    FUN_004026d0(CONCAT31((int3)((uint)param_1 >> 8),0x13));
  }
  psa = (SAFEARRAY *)FUN_0040496c((int)param_4);
  if (psa->cDims != param_6) {
    FUN_004026d0(CONCAT31((uint3)(byte)(psa->cDims >> 8),0x14));
  }
  uVar1 = *param_4;
  uVar2 = (uint)(uVar1 & 0xfff);
  if ((uVar2 == 0xc) && ((param_5->n1).n2.vt != 0x100)) {
    HVar3 = SafeArrayPutElement(psa,(LONG *)&stack0x00000010,param_5);
    if (HVar3 == 0) {
      return;
    }
    FUN_004026d0(CONCAT31((int3)((uint)HVar3 >> 8),0x14));
    FUN_00404a74();
    return;
  }
  local_14.n2.vt = 0;
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  if (uVar2 == 0xc) {
    FUN_00403f3c((VARIANTARG *)&local_14,(int)param_5);
    local_14._8_4_ = &local_14;
  }
  else {
    FUN_00403f5c((VARIANT *)&local_14,param_5,uVar1 & 0xfff);
    if ((1 < uVar2 - 8) && (uVar2 - 8 != 5)) {
      local_14._8_4_ = (int)&local_14.n2 + 8;
    }
  }
  HVar3 = SafeArrayPutElement(psa,(LONG *)&stack0x00000010,(void *)local_14._8_4_);
  if (HVar3 != 0) {
    FUN_004026d0(CONCAT31((int3)((uint)HVar3 >> 8),0x14));
  }
  *in_FS_OFFSET = uVar4;
  FUN_00403df4((VARIANTARG *)&local_14);
  return;
}



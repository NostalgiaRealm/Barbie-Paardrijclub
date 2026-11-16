
/* ==== FUN_0040498e @ 0040498e ==== 
 * signature: undefined __register FUN_0040498e(undefined4 param_1, undefined4 param_2, undefined4 param_3, ushort * param_4, VARIANTARG * param_5, uint param_6)
 * body: 0040498e-0040498f
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0040498e(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort *param_4,
                 VARIANTARG *param_5,uint param_6)

{
  ushort uVar1;
  SAFEARRAY *psa;
  uint uVar2;
  HRESULT HVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  _union_2683 _Stack_14;
  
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
  _Stack_14.n2.vt = 0;
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  if (uVar2 == 0xc) {
    FUN_00403f3c((VARIANTARG *)&_Stack_14,(int)param_5);
    _Stack_14._8_4_ = &_Stack_14;
  }
  else {
    FUN_00403f5c((VARIANT *)&_Stack_14,param_5,uVar1 & 0xfff);
    if ((1 < uVar2 - 8) && (uVar2 - 8 != 5)) {
      _Stack_14._8_4_ = (int)&_Stack_14.n2 + 8;
    }
  }
  HVar3 = SafeArrayPutElement(psa,(LONG *)&stack0x00000010,(void *)_Stack_14._8_4_);
  if (HVar3 != 0) {
    FUN_004026d0(CONCAT31((int3)((uint)HVar3 >> 8),0x14));
  }
  *in_FS_OFFSET = uVar4;
  FUN_00403df4((VARIANTARG *)&_Stack_14);
  return;
}



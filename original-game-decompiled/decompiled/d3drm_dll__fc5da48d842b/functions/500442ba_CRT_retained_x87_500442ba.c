
/* ==== CRT_retained_x87_500442ba @ 500442ba ==== 
 * signature: undefined CRT_retained_x87_500442ba(void)
 * body: 500442ba-500442d3
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/small-gap-evidence.json; Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/small-gap-evidence.json; Retained x87 helper
   entry within the independently identified CRT arithmetic block. Complete original gap decodes to
   bounded x87/control instructions; inferred entry retained even without a known caller. */

float10 CRT_retained_x87_500442ba(void)

{
  int unaff_EBP;
  float10 fVar1;
  float10 in_ST0;
  
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(in_ST0 < fVar1) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar1)) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 0x41) == 0) {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_50050ad0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}



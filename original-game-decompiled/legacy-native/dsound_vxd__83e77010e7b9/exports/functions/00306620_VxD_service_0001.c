
/* ==== VxD_service_0001 @ 00306620 ==== 
 * signature: undefined VxD_service_0001(void)
 * body: 00306620-00306676
 */

undefined4 VxD_service_0001(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  undefined4 unaff_retaddr;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  bVar4 = 0;
  puVar1 = (undefined4 *)relocation_candidate_002000e8(DAT_00400500);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    *puVar1 = 0;
    puVar1[(uint)bVar4 * -2 + 1] = 0;
    (puVar1 + (uint)bVar4 * -2 + 1)[(uint)bVar4 * -2 + 1] = 0;
    iVar3 = sub_003063bb();
    puVar1[1] = iVar3;
    if (iVar3 == 0) {
      relocation_candidate_002000b4(DAT_00400500,puVar1);
      uVar2 = 0x80004005;
    }
    else {
      *puVar1 = unaff_retaddr;
      relocation_candidate_002000d8(DAT_00400500,puVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}



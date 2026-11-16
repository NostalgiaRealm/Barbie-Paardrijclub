
/* ==== RLDDICreateGenRasDriver @ 522219b0 ==== 
 * signature: undefined4 * __cdecl RLDDICreateGenRasDriver(undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 522219b0-52221be7
 */

undefined4 * __cdecl RLDDICreateGenRasDriver(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
                    /* 0x19b0  10  RLDDICreateGenRasDriver */
  iVar1 = (*RLDDIMalloc)(&local_4,param_3);
  if (iVar1 != 0) {
    return (undefined4 *)0x0;
  }
  puVar3 = unaff_ESI;
  for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[3] = local_4;
  unaff_ESI[4] = unaff_retaddr;
  unaff_ESI[5] = FUN_52221bf0;
  unaff_ESI[6] = FUN_52222420;
  unaff_ESI[8] = param_2;
  unaff_ESI[10] = 0;
  unaff_ESI[0xc] = 0x3fb33333;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0x4d] = 0x1fff000;
  puVar3 = unaff_ESI + 0xd;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = unaff_ESI + 0x15;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = unaff_ESI + 0x1d;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  unaff_ESI[0x26] = 0;
  unaff_ESI[0x27] = 0;
  unaff_ESI[0x37] = 0;
  unaff_ESI[0x38] = 0;
  unaff_ESI[0x39] = 0;
  unaff_ESI[0x68] = 0;
  unaff_ESI[0x67] = 0;
  unaff_ESI[0x4f] = 0;
  unaff_ESI[0x50] = 0;
  unaff_ESI[0x51] = 0;
  unaff_ESI[0x52] = 0;
  unaff_ESI[0x53] = 0;
  unaff_ESI[0xcf] = 0;
  unaff_ESI[0xd0] = 0;
  unaff_ESI[0x6d] = 0;
  unaff_ESI[0x6e] = 0;
  iVar1 = MallocAligned(unaff_ESI + 0x47,0x10000);
  if (iVar1 != 0) {
    (*RLDDIFree)(unaff_ESI);
    return (undefined4 *)0x0;
  }
  iVar1 = MallocAligned(unaff_ESI + 0x4a,0x10000);
  if (iVar1 != 0) {
    (*RLDDIFree)(unaff_ESI[0x47]);
    (*RLDDIFree)(unaff_EDI);
    return (undefined4 *)0x0;
  }
  unaff_ESI[0x48] = 0x800;
  unaff_ESI[0x56] = 0x20;
  unaff_ESI[0x57] = unaff_ESI[0x47];
  unaff_ESI[0x59] = unaff_ESI[0x4a];
  unaff_ESI[0x5d] = 0x8000000;
  unaff_ESI[0x5f] = 0;
  unaff_ESI[0x5e] = 0x8000000;
  unaff_ESI[0x60] = 0;
  unaff_ESI[0x58] = 0x20;
  unaff_ESI[0x65] = 0x20;
  return unaff_ESI;
}



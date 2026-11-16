
/* ==== FUN_beb00ec0 @ beb00ec0 ==== 
 * signature: undefined __cdecl FUN_beb00ec0(int param_1)
 * body: beb00ec0-beb00f89
 */

void __cdecl FUN_beb00ec0(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  if ((*(uint *)(param_1 + 0x20) & 4) == 0) {
LAB_beb00ef9:
    bVar2 = false;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (param_1 == *(int *)(iVar1 + 0x40)) {
      if ((*(uint *)(iVar1 + 0x1c) & 8) != 0) {
        if (param_1 == *(int *)(iVar1 + 0x40)) goto LAB_beb00ef9;
        goto LAB_beb00eea;
      }
    }
    else {
LAB_beb00eea:
      if ((*(uint *)(iVar1 + 0x1c) & 0x10) != 0) goto LAB_beb00ef9;
    }
    bVar2 = true;
  }
  if (bVar2) {
    iVar3 = FUN_beb05d60();
  }
  if (iVar3 == 0) {
    if (*(short *)(*(int *)(param_1 + 0x10) + 0xe) == 8) {
      uVar4 = 0x80;
    }
    else {
      uVar4 = 0;
    }
    RtlFillMemory(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),uVar4);
    if (bVar2) {
      FUN_beb05db0();
    }
  }
  return;
}



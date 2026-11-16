
/* ==== FUN_baabaf10 @ baabaf10 ==== 
 * signature: int * __cdecl FUN_baabaf10(int param_1)
 * body: baabaf10-baabb030
 */

int * __cdecl FUN_baabaf10(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  DWORD DVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar5 = -(uint)((*(uint *)(param_1 + 0x1c) & 0x4000) == 0) & 0xffffffac;
  piVar3 = (int *)FUN_baac8b60(uVar5 + 0xd4);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  *piVar3 = uVar5 + 0xa0 + (int)piVar3;
  piVar3[1] = *(int *)(param_1 + 4);
  piVar3[3] = 0;
  piVar3[4] = 0;
  DVar4 = GetCurrentProcessId();
  piVar3[6] = DVar4;
  piVar3[5] = 0;
  piVar3[7] = *(int *)(param_1 + 0x1c);
  piVar3[8] = *(int *)(param_1 + 0x20);
  piVar3[9] = 0;
  piVar3[10] = 0;
  *(undefined4 *)(*piVar3 + 0x1c) = 0;
  piVar3[0xb] = *(int *)(param_1 + 0x2c);
  piVar3[0xc] = 0;
  piVar3[0xd] = 0;
  piVar3[0xe] = 0;
  piVar3[0xf] = 0;
  piVar3[0x10] = 0;
  piVar3[0x12] = *(int *)(param_1 + 0x48);
  if ((*(uint *)(param_1 + 0x1c) & 0x4000) != 0) {
    piVar3[0x15] = 0;
    piVar3[0x16] = 0;
    piVar3[0x13] = 0;
    piVar3[0x14] = 0;
    piVar3[0x17] = 0;
    piVar3[0x1d] = 0;
    piVar3[0x1c] = 0;
    piVar3[0x1f] = 0;
    piVar3[0x1e] = 0;
    piVar3[0x21] = 0;
    piVar3[0x20] = 0;
    piVar3[0x23] = 0;
    piVar3[0x22] = 0;
    piVar3[0x24] = 0;
    piVar3[0x25] = 0;
    if ((*(uint *)(param_1 + 0x20) & 0x80) != 0) {
      piVar1 = piVar3 + 0x18;
      puVar6 = (undefined4 *)(iVar2 + 0x44c);
      *piVar1 = *(int *)(iVar2 + 0x44c);
      piVar3[0x19] = (int)puVar6;
      *puVar6 = piVar1;
      *(int **)(*piVar1 + 4) = piVar1;
    }
  }
  piVar3[7] = piVar3[7] & 0xf300f0f6;
  *(undefined4 *)*piVar3 = 0x34;
  *(undefined4 *)(*piVar3 + 4) = 0;
  *(undefined4 *)(*piVar3 + 8) = 0;
  *(undefined4 *)(*piVar3 + 0x18) = 0;
  return piVar3;
}



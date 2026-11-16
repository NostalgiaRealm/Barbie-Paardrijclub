
/* ==== FUN_52225910 @ 52225910 ==== 
 * signature: int __cdecl FUN_52225910(int param_1, int param_2, int param_3)
 * body: 52225910-522259d9
 */

int __cdecl FUN_52225910(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  int local_10;
  float local_4;
  
  local_10 = 0;
  iVar1 = FUN_52226df0(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  uVar4 = 0;
  puVar2 = (ushort *)FUN_52226e20(param_1);
  if (*(short *)(param_3 + 0x4e) != 0) {
    do {
      iVar3 = FUN_52231220(param_1,iVar1,puVar2,(int *)(param_1 + 0xb8),&local_4);
      if (iVar3 != 0) {
        local_10 = FUN_52231db0(param_1,(uint)*(byte *)(param_3 + 0x4c));
        if (local_10 != 0) break;
      }
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 4;
    } while (uVar4 < *(ushort *)(param_3 + 0x4e));
  }
  FUN_52226e40();
  FUN_52226e10();
  return local_10;
}



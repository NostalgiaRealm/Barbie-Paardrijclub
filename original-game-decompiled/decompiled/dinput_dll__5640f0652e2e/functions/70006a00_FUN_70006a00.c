
/* ==== FUN_70006a00 @ 70006a00 ==== 
 * signature: undefined __stdcall FUN_70006a00(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, uint param_5, uint param_6)
 * body: 70006a00-70006ac2
 */

void FUN_70006a00(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
                 uint param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_8;
  HKEY local_4;
  
  iVar1 = *(int *)(param_1 + 0x54);
  *(int *)(param_1 + 0x54) = iVar1 + 1;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x58) + iVar1 * 0x10);
  *puVar4 = param_2;
  puVar4[1] = param_3;
  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar3 = (param_5 & 0xffff) << 8 | param_4;
  puVar4[2] = uVar3;
  puVar4[3] = param_6;
  if ((uVar2 & 2) != 0) {
    puVar4[3] = param_6 | 0x8000;
  }
  uVar2 = FUN_700064d0(param_1,uVar3,&local_4);
  if (-1 < (int)uVar2) {
    uVar2 = FUN_7000d7e0(local_4,s_pAttributes_70010017 + 1,3,(LPWSTR)&local_8,4);
    if (-1 < (int)uVar2) {
      puVar4[2] = puVar4[2] | local_8 << 0x18;
      if ((local_8 & 0xf00) == 0) {
        local_8 = local_8 | puVar4[3];
      }
      puVar4[3] = local_8;
    }
    RegCloseKey(local_4);
  }
  return;
}




/* ==== FUN_5444c430 @ 5444c430 ==== 
 * signature: undefined __cdecl FUN_5444c430(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5444c430-5444c565
 */

void __cdecl FUN_5444c430(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  int local_4;
  
  local_4 = *(int *)(param_1 + 200);
  local_8 = *(undefined4 *)(param_1 + 0xcc);
  uVar2 = *(ushort *)(param_2 + 2);
  iVar3 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  FUN_5444a7a0(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,(int *)&local_10,
               (int *)&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    pfVar9 = (float *)(param_3 + (uint)*puVar1 * 0x20);
    for (uVar8 = (uint)uVar2; uVar8 != 0; uVar8 = uVar8 - 1) {
      lVar10 = __ftol();
      lVar11 = __ftol();
      pfVar6 = pfVar9 + 0x10;
      pfVar7 = pfVar9 + 8;
      if ((int)lVar10 != (int)lVar11) {
        uVar8 = uVar8 - 1;
        pfVar6 = pfVar9 + 0x18;
        pfVar7 = pfVar9 + 0x10;
        pfVar9 = pfVar9 + 8;
      }
      FUN_5444b7d0(param_1,pfVar9,pfVar7,local_4,local_8,local_c,local_10,local_14,local_18,local_1c
                   ,local_20,local_24,iVar3,iVar4,0,0.0,0.0);
      pfVar9 = pfVar6;
    }
  }
  return;
}



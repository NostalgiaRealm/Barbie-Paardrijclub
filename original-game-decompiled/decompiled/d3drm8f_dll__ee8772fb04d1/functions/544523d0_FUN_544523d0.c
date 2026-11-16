
/* ==== FUN_544523d0 @ 544523d0 ==== 
 * signature: undefined __cdecl FUN_544523d0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 544523d0-54452505
 */

void __cdecl FUN_544523d0(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  longlong lVar11;
  longlong lVar12;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  local_4 = *(int *)(param_1 + 200);
  local_8 = *(int *)(param_1 + 0xcc);
  uVar2 = *(ushort *)(param_2 + 2);
  iVar3 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  FUN_54450530(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,(int *)&local_10,
               (int *)&local_c);
  for (uVar6 = (uint)uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    pfVar5 = (float *)(param_3 + (uint)*puVar1 * 0x20);
    for (uVar9 = (uint)uVar2; uVar9 != 0; uVar9 = uVar9 - 1) {
      lVar11 = __ftol();
      lVar12 = __ftol();
      pfVar7 = pfVar5 + 0x10;
      pfVar8 = pfVar5;
      pfVar10 = pfVar5 + 8;
      if ((int)lVar11 != (int)lVar12) {
        uVar9 = uVar9 - 1;
        pfVar7 = pfVar5 + 0x18;
        pfVar8 = pfVar5 + 8;
        pfVar10 = pfVar5 + 0x10;
      }
      FUN_54451650(param_1,pfVar8,pfVar10,local_4,local_8,local_c,local_10,local_14,local_18,
                   local_1c,local_20,local_24,iVar3,iVar4,0,0.0,0.0);
      pfVar5 = pfVar7;
    }
  }
  return;
}



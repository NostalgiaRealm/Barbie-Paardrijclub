
/* ==== FUN_544525b0 @ 544525b0 ==== 
 * signature: undefined __cdecl FUN_544525b0(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 544525b0-54452693
 */

void __cdecl FUN_544525b0(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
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
  iVar3 = *(int *)(*(int *)(param_1 + 0x94) + 8);
  iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 4);
  FUN_54450590(param_1,&local_20,&local_24,&local_14,&local_18,&local_1c,(int *)&local_10,
               (int *)&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    FUN_544516e0(param_1,(float *)((uint)uVar2 * 0x20 + param_3),
                 (float *)((uint)*puVar1 * 0x20 + param_3),local_4,local_8,local_c,local_10,local_14
                 ,local_18,local_1c,local_20,local_24,iVar4,iVar3,0,0.0,0.0);
  }
  return;
}



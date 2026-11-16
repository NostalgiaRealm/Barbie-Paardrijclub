
/* ==== FUN_54451f60 @ 54451f60 ==== 
 * signature: undefined __cdecl FUN_54451f60(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 54451f60-5445202e
 */

void __cdecl FUN_54451f60(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  undefined4 local_4;
  
  iVar3 = *(int *)(param_1 + 200);
  local_8 = *(int *)(param_1 + 0xcc);
  uVar2 = *(ushort *)(param_2 + 2);
  FUN_5444d7e0(param_1,&local_1c,&local_20,&local_14,&local_18,&local_4,&local_10,&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    iVar4 = param_3 + (uint)*puVar1 * 0x20;
    for (uVar6 = (uint)uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
      FUN_54451970(param_1,iVar4,iVar3,local_8,local_c,local_10,local_14,local_18,local_1c,local_20,
                   0,0,0);
      iVar4 = iVar4 + 0x20;
    }
  }
  return;
}




/* ==== FUN_5444c840 @ 5444c840 ==== 
 * signature: undefined __cdecl FUN_5444c840(int param_1, int param_2, int param_3, ushort * param_4)
 * body: 5444c840-5444c90e
 */

void __cdecl FUN_5444c840(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = *(ushort *)(param_2 + 2);
  iVar3 = *(int *)(param_1 + 200);
  local_8 = *(undefined4 *)(param_1 + 0xcc);
  FUN_5444a7b0(param_1,&local_1c,&local_20,&local_14,&local_18,&local_4,(int *)&local_10,
               (int *)&local_c);
  for (uVar5 = (uint)uVar2; uVar5 != 0; uVar5 = uVar5 - 1) {
    uVar2 = *param_4;
    puVar1 = param_4 + 1;
    param_4 = param_4 + 2;
    iVar4 = param_3 + (uint)*puVar1 * 0x20;
    for (uVar6 = (uint)uVar2; uVar6 != 0; uVar6 = uVar6 - 1) {
      FUN_5444c6a0(param_1,iVar4,iVar3,local_8,local_c,local_10,local_14,local_18,local_1c,local_20,
                   0,0,0);
      iVar4 = iVar4 + 0x20;
    }
  }
  return;
}



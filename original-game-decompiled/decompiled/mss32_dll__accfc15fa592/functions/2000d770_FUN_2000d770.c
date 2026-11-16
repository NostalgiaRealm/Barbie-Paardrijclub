
/* ==== FUN_2000d770 @ 2000d770 ==== 
 * signature: undefined __fastcall FUN_2000d770(int param_1)
 * body: 2000d770-2000d841
 */

void __fastcall FUN_2000d770(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint local_10;
  uint *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x8fc);
  if (iVar2 != -1) {
    while (piVar3 = *(int **)(*(int *)(iVar1 + 0xb0) + iVar2 * 4),
          iVar5 = (**(code **)(*piVar3 + 0x2c))
                            (piVar3,0,*(undefined4 *)(iVar1 + 100),&local_c,&local_10,&local_4,
                             &local_8,0), iVar5 == -0x7787ff6a) {
      piVar3 = *(int **)(*(int *)(iVar1 + 0xb0) + iVar2 * 4);
      (**(code **)(*piVar3 + 0x50))(piVar3);
    }
    if ((iVar5 == 0) && (*(uint *)(iVar1 + 100) == local_10)) {
      bVar4 = -((*(uint *)(param_1 + 0x44) & 1) == 0);
      puVar7 = local_c;
      for (uVar6 = local_10 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar7 = CONCAT22(CONCAT11(bVar4,bVar4),CONCAT11(bVar4,bVar4)) & 0x80808080;
        puVar7 = puVar7 + 1;
      }
      for (uVar6 = local_10 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(byte *)puVar7 = bVar4 & 0x80;
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      piVar3 = *(int **)(*(int *)(iVar1 + 0xb0) + iVar2 * 4);
      (**(code **)(*piVar3 + 0x4c))(piVar3,local_c,local_10,local_4,local_8);
    }
  }
  return;
}




/* ==== FUN_baaa1580 @ baaa1580 ==== 
 * signature: int __cdecl FUN_baaa1580(HANDLE param_1, int param_2)
 * body: baaa1580-baaa179c
 */

int __cdecl FUN_baaa1580(HANDLE param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_4;
  
  iVar7 = *(int *)(param_2 + 0x3ec) + 1;
  puVar1 = (undefined4 *)FUN_baac8b60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  puVar1[1] = puVar1[1] & 0xfffffffc;
  iVar2 = FUN_baac8b60(iVar7 * 0xc);
  puVar1[3] = iVar2;
  if (iVar2 == 0) {
    FUN_baac8b80(puVar1);
    return -0x7ff8fff2;
  }
  puVar1[2] = iVar7;
  uVar5 = (int)*(uint *)(param_2 + 0x3b4) >> 0x1f;
  iVar2 = ((*(uint *)(param_2 + 0x3b4) ^ uVar5) - uVar5) * *(int *)(param_2 + 0x3b0);
  if (iVar2 == 0) {
    FUN_baac8b80((LPVOID)puVar1[3]);
    FUN_baac8b80(puVar1);
    return -0x7fffbffb;
  }
  iVar2 = FUN_baaa17a0(param_1,*(undefined4 *)(param_2 + 0x3a4),iVar2,(undefined4 *)puVar1[3]);
  if (iVar2 == 0) {
    FUN_baac8b80((LPVOID)puVar1[3]);
    FUN_baac8b80(puVar1);
    return -0x7ff8fff2;
  }
  iVar2 = 1;
  if (1 < iVar7) {
    local_4 = 0x18;
    iVar6 = 0xc;
    do {
      iVar3 = *(int *)(param_2 + 0x3f0) + -0x18 + local_4;
      if ((*(uint *)(*(int *)(param_2 + 0x3f0) + -0x18 + local_4) & 8) == 0) {
        iVar3 = FUN_baaa17a0(param_1,*(undefined4 *)(iVar3 + 4),
                             *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x10),
                             (undefined4 *)(puVar1[3] + iVar6));
        if (iVar3 == 0) {
          if (0 < iVar2) {
            iVar7 = 0;
            do {
              puVar4 = (undefined4 *)(puVar1[3] + iVar7);
              iVar7 = iVar7 + 0xc;
              FUN_baaa1850(param_1,puVar4);
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          FUN_baac8b80((LPVOID)puVar1[3]);
          FUN_baac8b80(puVar1);
          return -0x7ff8fff2;
        }
      }
      else {
        *(undefined4 *)(puVar1[3] + iVar6) = 0;
        *(undefined4 *)(puVar1[3] + 4 + iVar6) = 0;
        *(undefined4 *)(puVar1[3] + 8 + iVar6) = 0;
      }
      iVar6 = iVar6 + 0xc;
      local_4 = local_4 + 0x18;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar7);
  }
  iVar2 = FUN_baaa1960(param_1,(int)puVar1);
  if (iVar2 < 0) {
    if (0 < iVar7) {
      iVar6 = 0;
      do {
        puVar4 = (undefined4 *)(puVar1[3] + iVar6);
        iVar6 = iVar6 + 0xc;
        FUN_baaa1850(param_1,puVar4);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    FUN_baac8b80((LPVOID)puVar1[3]);
    FUN_baac8b80(puVar1);
    return iVar2;
  }
  *puVar1 = 1;
  *(undefined4 **)(param_2 + 0x5e4) = puVar1;
  return 0;
}




/* ==== FUN_70043d10 @ 70043d10 ==== 
 * signature: int __cdecl FUN_70043d10(short * param_1, LPCWSTR param_2, short * param_3, undefined4 param_4, undefined4 param_5)
 * body: 70043d10-70043e38
 */

int __cdecl
FUN_70043d10(short *param_1,LPCWSTR param_2,short *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)FUN_70057b90(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  uVar2 = FUN_700448b0(param_1);
  puVar3 = (undefined4 *)FUN_70057b90(uVar2 * 2);
  *puVar1 = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    for (uVar4 = (uVar2 & 0x7fffffff) >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar3 = *(undefined4 *)param_1;
      param_1 = param_1 + 2;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = uVar2 * 2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)puVar3 = (char)*param_1;
      param_1 = (short *)((int)param_1 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    uVar2 = FUN_700448b0(param_3);
    puVar3 = (undefined4 *)FUN_70057b90(uVar2 * 2);
    puVar1[1] = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      for (uVar4 = (uVar2 & 0x7fffffff) >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar3 = *(undefined4 *)param_3;
        param_3 = param_3 + 2;
        puVar3 = puVar3 + 1;
      }
      for (uVar2 = uVar2 * 2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(char *)puVar3 = (char)*param_3;
        param_3 = (short *)((int)param_3 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      puVar1[7] = param_4;
      puVar1[8] = param_5;
      iVar5 = FUN_700447e0(param_2,&local_10);
      if (-1 < iVar5) {
        puVar1[2] = local_10;
        puVar1[3] = local_c;
        puVar1[4] = local_8;
        puVar1[5] = local_4;
        puVar1[9] = DAT_70067d38;
        DAT_70067d38 = puVar1;
        return 0;
      }
      goto LAB_70043d5e;
    }
  }
  iVar5 = -0x7ff8fff2;
LAB_70043d5e:
  if (puVar1 != (undefined4 *)0x0) {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_70057c00((LPVOID)*puVar1);
    }
    if ((LPVOID)puVar1[1] != (LPVOID)0x0) {
      FUN_70057c00((LPVOID)puVar1[1]);
    }
    FUN_70057c00(puVar1);
  }
  return iVar5;
}




/* ==== FUN_0040c16c @ 0040c16c ==== 
 * signature: undefined4 __cdecl FUN_0040c16c(uint * param_1, int param_2)
 * body: 0040c16c-0040c2f2
 */

undefined4 __cdecl FUN_0040c16c(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint *lpName;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  puVar1 = (uint *)FUN_0040c4d2((byte *)param_1,0x3d);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar1) {
    return 0xffffffff;
  }
  bVar7 = *(byte *)((int)puVar1 + 1) == 0;
  if (DAT_0040fcec == DAT_0040fcf0) {
    DAT_0040fcec = FUN_0040c34b(DAT_0040fcec);
  }
  if (DAT_0040fcec == (int *)0x0) {
    if ((param_2 == 0) || (DAT_0040fcf4 == (undefined4 *)0x0)) {
      if (bVar7) {
        return 0;
      }
      DAT_0040fcec = _malloc(4);
      if (DAT_0040fcec == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_0040fcec = 0;
      if (DAT_0040fcf4 == (undefined4 *)0x0) {
        DAT_0040fcf4 = _malloc(4);
        if (DAT_0040fcf4 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_0040fcf4 = 0;
      }
    }
    else {
      iVar2 = FUN_0040be81();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_0040fcec;
  iVar2 = FUN_0040c2f3((uchar *)param_1,(int)puVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar7) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = FUN_0040c3b2(piVar3,(uint *)(iVar2 * 4 + 8));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar7) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_0040c2a0;
    }
    piVar6 = piVar3 + iVar2;
    FUN_004062df((LPVOID)piVar3[iVar2]);
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      iVar2 = iVar2 + 1;
      *piVar6 = piVar6[1];
    }
    piVar3 = FUN_0040c3b2(piVar3,(uint *)(iVar2 << 2));
    if (piVar3 == (int *)0x0) goto LAB_0040c2a0;
  }
  DAT_0040fcec = piVar3;
LAB_0040c2a0:
  if (param_2 != 0) {
    sVar4 = _strlen((char *)param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (uint *)0x0) {
      FUN_004097c0(lpName,param_1);
      pbVar5 = (byte *)(((int)lpName - (int)param_1) + (int)puVar1);
      *pbVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(pbVar5 + 1)));
      FUN_004062df(lpName);
    }
  }
  return 0;
}



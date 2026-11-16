
/* ==== FUN_00409bfb @ 00409bfb ==== 
 * signature: undefined4 __cdecl FUN_00409bfb(uint * param_1, int param_2)
 * body: 00409bfb-00409d81
 */

undefined4 __cdecl FUN_00409bfb(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint *lpName;
  undefined1 *puVar5;
  int *piVar6;
  bool bVar7;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  puVar1 = FUN_0040c0bf(param_1,0x3d);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar1) {
    return 0xffffffff;
  }
  bVar7 = *(char *)((int)puVar1 + 1) == '\0';
  if (DAT_0040f228 == DAT_0040f22c) {
    DAT_0040f228 = FUN_00409dda(DAT_0040f228);
  }
  if (DAT_0040f228 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_0040f230 == (undefined4 *)0x0)) {
      if (bVar7) {
        return 0;
      }
      DAT_0040f228 = _malloc(4);
      if (DAT_0040f228 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_0040f228 = 0;
      if (DAT_0040f230 == (undefined4 *)0x0) {
        DAT_0040f230 = _malloc(4);
        if (DAT_0040f230 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_0040f230 = 0;
      }
    }
    else {
      iVar2 = FUN_00407d0a();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_0040f228;
  iVar2 = FUN_00409d82((uchar *)param_1,(int)puVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar7) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = FUN_0040bf9f(piVar3,(uint *)(iVar2 * 4 + 8));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar7) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_00409d2f;
    }
    piVar6 = piVar3 + iVar2;
    FUN_00409448((LPVOID)piVar3[iVar2]);
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      iVar2 = iVar2 + 1;
      *piVar6 = piVar6[1];
    }
    piVar3 = FUN_0040bf9f(piVar3,(uint *)(iVar2 << 2));
    if (piVar3 == (int *)0x0) goto LAB_00409d2f;
  }
  DAT_0040f228 = piVar3;
LAB_00409d2f:
  if (param_2 != 0) {
    sVar4 = _strlen((char *)param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (uint *)0x0) {
      FUN_0040ad10(lpName,param_1);
      puVar5 = (undefined1 *)(((int)lpName - (int)param_1) + (int)puVar1);
      *puVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(puVar5 + 1)));
      FUN_00409448(lpName);
    }
  }
  return 0;
}



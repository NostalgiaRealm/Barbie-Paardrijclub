
/* ==== FUN_007e910f @ 007e910f ==== 
 * signature: undefined4 __cdecl FUN_007e910f(uint * param_1, int param_2)
 * body: 007e910f-007e9295
 */

undefined4 __cdecl FUN_007e910f(uint *param_1,int param_2)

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
  puVar1 = (uint *)FUN_007e9355((byte *)param_1,0x3d);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar1) {
    return 0xffffffff;
  }
  bVar7 = *(byte *)((int)puVar1 + 1) == 0;
  if (DAT_008615a8 == DAT_008615ac) {
    DAT_008615a8 = FUN_007e92ee(DAT_008615a8);
  }
  if (DAT_008615a8 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_008615b0 == (undefined4 *)0x0)) {
      if (bVar7) {
        return 0;
      }
      DAT_008615a8 = _malloc(4);
      if (DAT_008615a8 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_008615a8 = 0;
      if (DAT_008615b0 == (undefined4 *)0x0) {
        DAT_008615b0 = _malloc(4);
        if (DAT_008615b0 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_008615b0 = 0;
      }
    }
    else {
      iVar2 = FUN_007e8df9();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_008615a8;
  iVar2 = FUN_007e9296((uchar *)param_1,(int)puVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar7) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = FUN_007dff84(piVar3,(uint *)(iVar2 * 4 + 8));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar7) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_007e9243;
    }
    piVar6 = piVar3 + iVar2;
    FUN_007df0ab((LPVOID)piVar3[iVar2]);
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      iVar2 = iVar2 + 1;
      *piVar6 = piVar6[1];
    }
    piVar3 = FUN_007dff84(piVar3,(uint *)(iVar2 << 2));
    if (piVar3 == (int *)0x0) goto LAB_007e9243;
  }
  DAT_008615a8 = piVar3;
LAB_007e9243:
  if (param_2 != 0) {
    sVar4 = _strlen((char *)param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (uint *)0x0) {
      FUN_007e4c00(lpName,param_1);
      pbVar5 = (byte *)(((int)lpName - (int)param_1) + (int)puVar1);
      *pbVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(pbVar5 + 1)));
      FUN_007df0ab(lpName);
    }
  }
  return 0;
}



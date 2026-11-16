
/* ==== FUN_baaadd10 @ baaadd10 ==== 
 * signature: undefined4 __cdecl FUN_baaadd10(undefined4 param_1, HWND param_2, undefined4 param_3, int param_4, undefined4 param_5, int param_6)
 * body: baaadd10-baaadee2
 */

undefined4 __cdecl
FUN_baaadd10(undefined4 param_1,HWND param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int param_6)

{
  uint *puVar1;
  uint uVar2;
  BOOL BVar3;
  code *pcVar4;
  DWORD DVar5;
  DWORD DVar6;
  int iVar7;
  undefined4 *puVar8;
  LONG LVar9;
  
  for (puVar8 = DAT_baad9024; (puVar8 != (undefined4 *)0x0 && (puVar8[5] != param_6));
      puVar8 = (undefined4 *)puVar8[1]) {
  }
  if (puVar8 == (undefined4 *)0x0) {
    if (param_2 == (HWND)0x0) {
      return 0x88760239;
    }
LAB_baaade40:
    if (puVar8 == (undefined4 *)0x0) {
      iVar7 = FUN_baaad7e0((int)param_2);
      if (iVar7 != 0) {
        return 0x80070057;
      }
      puVar8 = (undefined4 *)FUN_baac8b60(0x24);
      if (puVar8 == (undefined4 *)0x0) {
        return 0x8007000e;
      }
      *puVar8 = 0x42954295;
      puVar8[5] = param_6;
      puVar8[1] = DAT_baad9024;
      DAT_baad9024 = puVar8;
      puVar8[3] = param_2;
      LVar9 = GetWindowLongA(param_2,-4);
      puVar8[4] = LVar9;
      SetWindowLongA(param_2,-4,-0x45552f90);
    }
    if (param_4 != 0) {
      puVar8[7] = param_1;
      puVar8[8] = param_3;
      puVar8[6] = puVar8[6] | 1;
      return 0;
    }
    puVar8[2] = param_5;
    puVar8[6] = puVar8[6] | 2;
  }
  else {
    if (param_2 != (HWND)0x0) {
      if ((HWND)puVar8[3] != param_2) {
        return 0x8876023b;
      }
      if (param_2 != (HWND)0x0) goto LAB_baaade40;
    }
    puVar1 = puVar8 + 6;
    if (param_4 == 0) {
      uVar2 = *puVar1 & 0xfffffffd;
    }
    else {
      uVar2 = *puVar1 & 0xfffffffe;
    }
    *puVar1 = uVar2;
    if ((*puVar1 & 3) == 0) {
      BVar3 = IsWindow((HWND)puVar8[3]);
      if (BVar3 == 0) {
        FUN_baaad800(puVar8);
        return 0;
      }
      pcVar4 = (code *)GetWindowLongA((HWND)puVar8[3],-4);
      if ((pcVar4 != FUN_baaad070) && ((code *)puVar8[4] != pcVar4)) {
        *puVar1 = *puVar1 | 8;
        return 0;
      }
      DVar5 = GetWindowThreadProcessId((HWND)puVar8[3],(LPDWORD)0x0);
      DVar6 = GetCurrentThreadId();
      if (DVar5 == DVar6) {
        KillTimer(param_2,0x4242);
        SetWindowLongA((HWND)puVar8[3],-4,puVar8[4]);
        FUN_baaad800(puVar8);
        return 0;
      }
      uVar2 = *puVar1;
      *puVar1 = uVar2 | 0x10;
      *puVar1 = uVar2 | 0x18;
      PostMessageA((HWND)puVar8[3],0,0,0);
      return 0;
    }
  }
  return 0;
}



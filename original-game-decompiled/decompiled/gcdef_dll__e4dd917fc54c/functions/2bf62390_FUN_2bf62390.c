
/* ==== FUN_2bf62390 @ 2bf62390 ==== 
 * signature: undefined __cdecl FUN_2bf62390(int param_1, int param_2)
 * body: 2bf62390-2bf62503
 */

void __cdecl FUN_2bf62390(int param_1,int param_2)

{
  LSTATUS LVar1;
  int iVar2;
  uint *puVar3;
  BYTE *pBVar4;
  undefined4 *puVar5;
  bool bVar6;
  HKEY local_d4;
  DWORD local_d0;
  DWORD local_cc;
  uint local_c8 [19];
  undefined4 local_7c;
  undefined4 local_78;
  BYTE local_64 [100];
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79810,s____joycpl_cpp_2bf79818,DAT_2bf79128 + 1);
  }
  LVar1 = RegOpenKeyA((HKEY)0x80000002,*(LPCSTR *)(param_1 + 0x78),&local_d4);
  if (LVar1 == 0) {
    puVar3 = local_c8;
    for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_c8[0] = *(uint *)(param_1 + 0x14);
    if (local_c8[0] < 0x1001) {
      local_c8[0] = 0x1000;
    }
    local_7c = 0;
    local_78 = 0;
    local_c8[1] = 0;
    local_c8[2] = 0;
    local_c8[3] = 0;
    local_c8[4] = 0;
    local_c8[5] = 0;
    local_c8[6] = 0;
    local_c8[7] = 0xffff;
    local_c8[8] = 0xffff;
    local_c8[9] = 0xffff;
    local_c8[10] = 0xffff;
    local_c8[0xb] = 0xffff;
    local_c8[0xc] = 0xffff;
    if (param_2 != 0) {
      local_d0 = 100;
      LVar1 = RegQueryValueExA(local_d4,s_JoystickUserValues_2bf798d8,(LPDWORD)0x0,&local_cc,
                               local_64,&local_d0);
      if (LVar1 == 0) {
        if ((local_cc == 3) && (local_d0 == 100)) {
          iVar2 = 100;
          bVar6 = true;
          puVar3 = local_c8;
          pBVar4 = local_64;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar6 = (BYTE)*puVar3 == *pBVar4;
            puVar3 = (uint *)((int)puVar3 + 1);
            pBVar4 = pBVar4 + 1;
          } while (bVar6);
          if (!bVar6) {
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(undefined4 *)(param_1 + 0xc) = 1;
            pBVar4 = local_64;
            puVar5 = (undefined4 *)(param_1 + 0x14);
            for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar5 = *(undefined4 *)pBVar4;
              pBVar4 = pBVar4 + 4;
              puVar5 = puVar5 + 1;
            }
          }
        }
      }
      else if (*(int *)(param_1 + 0xc) != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x10) = 1;
      }
    }
    RegSetValueExA(local_d4,s_JoystickUserValues_2bf798d8,0,3,(BYTE *)local_c8,100);
    RegCloseKey(local_d4);
  }
  return;
}



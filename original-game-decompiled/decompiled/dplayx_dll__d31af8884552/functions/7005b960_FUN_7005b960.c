
/* ==== FUN_7005b960 @ 7005b960 ==== 
 * signature: int __cdecl FUN_7005b960(int param_1, int * param_2, undefined4 param_3)
 * body: 7005b960-7005bafe
 */

int __cdecl FUN_7005b960(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  BOOL BVar2;
  code *pcVar3;
  undefined4 *puVar4;
  HMODULE hLibModule;
  int local_1c;
  undefined4 *local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  int iStack_4;
  
  hLibModule = (HMODULE)0x0;
  local_1c = 0;
  iVar1 = FUN_7005b720(param_2);
  if (-1 < iVar1) {
    hLibModule = (HMODULE)FUN_700449a0((LPCWSTR)0x0);
    if (hLibModule == (HMODULE)0x0) {
      GetLastError();
    }
    else {
      FUN_70057c00((LPVOID)0x0);
      pcVar3 = (code *)FUN_70044a00(hLibModule,s_DPLSPInit_700679e0);
      if (pcVar3 != (code *)0x0) {
        iVar1 = FUN_7005e1d0(param_1,&local_1c,0x70067ae0);
        if (iVar1 < 0) {
          iVar1 = -0x7fffbffb;
        }
        else {
          puVar4 = (undefined4 *)FUN_70057b90(0x74);
          *(undefined4 **)(param_1 + 0x14) = puVar4;
          if (puVar4 == (undefined4 *)0x0) {
            iVar1 = -0x7ff8fff2;
            LeaveCriticalSection(DAT_70067d24);
          }
          else {
            local_14 = 0;
            *puVar4 = 0x74;
            local_10 = local_1c;
            local_c = param_3;
            local_18 = puVar4;
            iVar1 = (*pcVar3)(&local_18);
            if (-1 < iVar1) {
              iVar1 = FUN_7005b6a0(param_1);
              if (-1 < iVar1) {
                if (0x4ffff < local_14) {
                  *(HMODULE *)(param_1 + 0x10) = hLibModule;
                  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x20;
                  return 0;
                }
                uStack_8 = 0;
                iStack_4 = 0;
                if (*(int *)(*(int *)(param_1 + 0x14) + 0x6c) != 0) {
                  iStack_4 = FUN_7005e190(param_1);
                  (**(code **)(*(int *)(param_1 + 0x14) + 0x6c))(&uStack_8);
                }
                iVar1 = -0x7fffbffb;
              }
            }
          }
        }
        goto LAB_7005b990;
      }
    }
  }
  iVar1 = -0x7fffbffb;
LAB_7005b990:
  if (hLibModule != (HMODULE)0x0) {
    BVar2 = FreeLibrary(hLibModule);
    if (BVar2 == 0) {
      GetLastError();
    }
  }
  if (*(LPVOID *)(param_1 + 0x14) != (LPVOID)0x0) {
    FUN_70057c00(*(LPVOID *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return iVar1;
}



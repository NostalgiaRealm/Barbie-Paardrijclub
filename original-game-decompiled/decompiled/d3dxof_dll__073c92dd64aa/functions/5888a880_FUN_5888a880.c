
/* ==== FUN_5888a880 @ 5888a880 ==== 
 * signature: undefined4 __cdecl FUN_5888a880(int param_1, uint * param_2)
 * body: 5888a880-5888aacc
 */

undefined4 __cdecl FUN_5888a880(int param_1,uint *param_2)

{
  HANDLE pvVar1;
  int iVar2;
  LPCSTR pCVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 1) {
    uVar4 = *param_2;
    while (uVar4 != 0xffffffff) {
      puVar5 = param_2 + 1;
      if (uVar4 == 0) {
        pCVar3 = (LPCSTR)*puVar5;
        uVar4 = FUN_5888b770(pCVar3);
        if (uVar4 == 0) {
          FUN_5888a4c0(pvVar1,pCVar3);
        }
        else {
          FUN_588858f0(pvVar1,uVar4);
        }
        puVar5 = param_2 + 3;
        FUN_5888a4c0(pvVar1,(LPCSTR)param_2[2]);
      }
      else if (uVar4 == 1) {
        FUN_588858f0(pvVar1,0x34);
        pCVar3 = (LPCSTR)*puVar5;
        uVar4 = FUN_5888b770(pCVar3);
        if (uVar4 == 0) {
          FUN_5888a4c0(pvVar1,pCVar3);
        }
        else {
          FUN_588858f0(pvVar1,uVar4);
        }
        FUN_5888a4c0(pvVar1,(LPCSTR)param_2[2]);
        uVar4 = param_2[3];
        puVar5 = param_2 + 4;
        while (uVar4 != 0xffffffff) {
          FUN_588858f0(pvVar1,0xe);
          if (uVar4 == 2) {
            FUN_5888aad0(pvVar1,*puVar5);
          }
          else {
            if (uVar4 != 3) {
              return 2;
            }
            FUN_5888a4c0(pvVar1,(LPCSTR)*puVar5);
          }
          FUN_588858f0(pvVar1,0xf);
          uVar4 = puVar5[1];
          puVar5 = puVar5 + 2;
        }
      }
      FUN_588858f0(pvVar1,0x14);
      param_2 = puVar5;
      uVar4 = *puVar5;
    }
  }
  else if (iVar2 == 2) {
    uVar4 = *param_2;
    if (uVar4 != 0xffffffff) {
      do {
        puVar5 = param_2 + 1;
        FUN_5888a320(pvVar1,DAT_58898138);
        if (uVar4 == 0) {
          puVar5 = param_2 + 3;
          if (param_2[2] == 0) {
            FUN_58885870(pvVar1,&DAT_588981a4);
          }
          else {
            FUN_58885870(pvVar1,s__s__s_58898234);
          }
        }
        else if (uVar4 == 1) {
          FUN_58885870(pvVar1,s_array__s__s_58898228);
          uVar4 = param_2[3];
          puVar5 = param_2 + 4;
          while (uVar4 != 0xffffffff) {
            FUN_58885870(pvVar1,&DAT_5889821c);
            if (uVar4 == 2) {
              pcVar6 = &DAT_58898224;
            }
            else {
              if (uVar4 != 3) {
                return 2;
              }
              pcVar6 = &DAT_588981a4;
            }
            FUN_58885870(pvVar1,pcVar6);
            FUN_58885870(pvVar1,&DAT_58898214);
            uVar4 = puVar5[1];
            puVar5 = puVar5 + 2;
          }
        }
        FUN_58885870(pvVar1,&DAT_58898220);
        uVar4 = *puVar5;
        param_2 = puVar5;
      } while (uVar4 != 0xffffffff);
      return 0;
    }
  }
  else if (iVar2 == 3) {
    return 7;
  }
  return 0;
}



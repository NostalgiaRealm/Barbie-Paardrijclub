
/* ==== FUN_7005b1a0 @ 7005b1a0 ==== 
 * signature: int __cdecl FUN_7005b1a0(undefined4 param_1, undefined * param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 7005b1a0-7005b334
 */

int __cdecl
FUN_7005b1a0(undefined4 param_1,undefined *param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 **ppuVar5;
  SIZE_T local_30;
  SIZE_T local_2c;
  undefined4 local_28;
  undefined4 local_24;
  LPCWSTR local_20;
  undefined4 local_1c;
  undefined4 *local_18 [6];
  
  iVar4 = 1;
  FUN_7005ae80();
  puVar1 = DAT_700678c0;
  if (DAT_700678c0 == (undefined4 *)0x0) {
    return 0;
  }
  ppuVar5 = local_18;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppuVar5 = (undefined4 *)0x0;
    ppuVar5 = ppuVar5 + 1;
  }
  local_18[0] = (undefined4 *)0x59b95640;
  local_18[1] = (undefined4 *)0x11d09667;
  local_18[2] = (undefined4 *)0x7da7;
  local_18[3] = (undefined4 *)0xfcab03f8;
  local_18[5] = DAT_700678c0 + 2;
  local_18[4] = (undefined4 *)0x10;
  iVar3 = FUN_70056a80(local_18,1,(undefined4 *)0x0,&local_30);
  if (iVar3 == -0x7788ffe2) {
    puVar2 = (undefined4 *)FUN_70057b90(local_30);
    if (puVar2 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    local_24 = 0;
    local_20 = (LPCWSTR)0x0;
    local_1c = 0;
    local_28 = 0x10;
    while ((puVar1 != (undefined4 *)0x0 && (iVar4 != 0))) {
      local_18[5] = puVar1 + 2;
      local_2c = local_30;
      iVar3 = FUN_70056a80(local_18,1,puVar2,&local_30);
      if (-1 < iVar3) {
        if (param_5 == 0) {
          local_20 = (LPCWSTR)*puVar1;
          iVar4 = (*(code *)param_2)(puVar1 + 2,puVar2,local_30,&local_28,2,param_3);
        }
        else {
          iVar3 = FUN_700448e0(&local_20,(LPCWSTR)*puVar1);
          if (-1 < iVar3) {
            iVar4 = (*(code *)param_2)(puVar1 + 2,puVar2,local_30,&local_28,2,param_3);
            FUN_70057c00(local_20);
          }
        }
      }
      puVar1 = (undefined4 *)puVar1[8];
      local_30 = local_2c;
    }
    FUN_70057c00(puVar2);
    iVar3 = 0;
  }
  return iVar3;
}




/* ==== FUN_00446fe0 @ 00446fe0 ==== 
 * signature: undefined __stdcall FUN_00446fe0(void)
 * body: 00446fe0-00446ffe;00447000-00447108
 */

void FUN_00446fe0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  iVar1 = DAT_0080a2e8;
  if ((DAT_0080a2c8 & 1) == 0) {
    DAT_0080a2c8 = DAT_0080a2c8 | 1;
    local_8 = *(int *)(DAT_0080a2e8 + 8);
    if (DAT_0080a2ec == 0) {
      DAT_0080a2ec = 0;
      while (local_8 != iVar1) {
        puVar2 = (undefined4 *)FUN_00449e20(&local_8,&local_4);
        FUN_00448940(&DAT_0080a2e8,(int *)*puVar2);
      }
    }
    else {
      iVar1 = *(int *)(DAT_0080a2e8 + 4);
      if (*(int *)(DAT_0080a2e8 + 4) != DAT_0080a348) {
        do {
          iVar3 = iVar1;
          FUN_00449740(*(int *)(iVar3 + 0xc));
          *(int *)(iVar3 + 0xc) = DAT_0080a344;
          iVar1 = *(int *)(iVar3 + 8);
          DAT_0080a344 = iVar3;
        } while (*(int *)(iVar3 + 8) != DAT_0080a348);
      }
      *(int *)(DAT_0080a2e8 + 8) = DAT_0080a2e8;
      *(int *)(DAT_0080a2e8 + 4) = DAT_0080a348;
      *(int *)(DAT_0080a2e8 + 0xc) = DAT_0080a2e8;
      DAT_0080a2ec = 0;
    }
    iVar1 = DAT_0080a2e8;
    *(int *)(DAT_0080a2e8 + 0xc) = DAT_0080a344;
    iVar3 = DAT_0080a348;
    DAT_0080a340 = DAT_0080a340 + -1;
    DAT_0080a344 = iVar1;
    if (DAT_0080a340 == 0) {
      *(int *)(DAT_0080a348 + 0xc) = iVar1;
      DAT_0080a348 = 0;
      DAT_0080a344 = iVar3;
      puVar2 = DAT_0080a33c;
      while (puVar2 != (undefined4 *)0x0) {
        DAT_0080a33c = (undefined4 *)*puVar2;
        FUN_007dd9e0((LPVOID)puVar2[1]);
        FUN_007dd9e0(puVar2);
        puVar2 = DAT_0080a33c;
      }
      DAT_0080a344 = 0;
      DAT_0080a338 = 0;
      DAT_0080a334 = 0;
      DAT_0080a33c = (undefined4 *)0x0;
    }
    return;
  }
  return;
}



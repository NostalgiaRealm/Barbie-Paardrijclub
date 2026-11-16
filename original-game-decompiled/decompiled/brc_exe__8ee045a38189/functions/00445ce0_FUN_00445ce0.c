
/* ==== FUN_00445ce0 @ 00445ce0 ==== 
 * signature: undefined __stdcall FUN_00445ce0(void)
 * body: 00445ce0-00445cfe;00445d00-00445e08
 */

void FUN_00445ce0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  iVar1 = DAT_0080a2d8;
  if ((DAT_0080a2d0 & 1) == 0) {
    DAT_0080a2d0 = DAT_0080a2d0 | 1;
    local_8 = *(int *)(DAT_0080a2d8 + 8);
    if (DAT_0080a2dc == 0) {
      DAT_0080a2dc = 0;
      while (local_8 != iVar1) {
        puVar2 = (undefined4 *)FUN_0044a150(&local_8,&local_4);
        FUN_00449070(&DAT_0080a2d8,(int *)*puVar2);
      }
    }
    else {
      iVar1 = *(int *)(DAT_0080a2d8 + 4);
      if (*(int *)(DAT_0080a2d8 + 4) != DAT_0080a31c) {
        do {
          iVar3 = iVar1;
          FUN_00449a40(*(int *)(iVar3 + 0xc));
          *(int *)(iVar3 + 0xc) = DAT_0080a318;
          iVar1 = *(int *)(iVar3 + 8);
          DAT_0080a318 = iVar3;
        } while (*(int *)(iVar3 + 8) != DAT_0080a31c);
      }
      *(int *)(DAT_0080a2d8 + 8) = DAT_0080a2d8;
      *(int *)(DAT_0080a2d8 + 4) = DAT_0080a31c;
      *(int *)(DAT_0080a2d8 + 0xc) = DAT_0080a2d8;
      DAT_0080a2dc = 0;
    }
    iVar1 = DAT_0080a2d8;
    *(int *)(DAT_0080a2d8 + 0xc) = DAT_0080a318;
    iVar3 = DAT_0080a31c;
    DAT_0080a314 = DAT_0080a314 + -1;
    DAT_0080a318 = iVar1;
    if (DAT_0080a314 == 0) {
      *(int *)(DAT_0080a31c + 0xc) = iVar1;
      DAT_0080a31c = 0;
      DAT_0080a318 = iVar3;
      puVar2 = DAT_0080a310;
      while (puVar2 != (undefined4 *)0x0) {
        DAT_0080a310 = (undefined4 *)*puVar2;
        FUN_007dd9e0((LPVOID)puVar2[1]);
        FUN_007dd9e0(puVar2);
        puVar2 = DAT_0080a310;
      }
      DAT_0080a318 = 0;
      DAT_0080a30c = 0;
      DAT_0080a308 = 0;
      DAT_0080a310 = (undefined4 *)0x0;
    }
    return;
  }
  return;
}



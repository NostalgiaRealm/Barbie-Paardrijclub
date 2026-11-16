
/* ==== FUN_1000_0912 @ 1000:0912 ==== 
 * signature: undefined FUN_1000_0912(void)
 * body: 1000:0912-1000:09d9
 */

/* WARNING: Removing unreachable block (ram,0x10000985) */
/* WARNING: Removing unreachable block (ram,0x10000951) */
/* WARNING: Removing unreachable block (ram,0x100009c7) */
/* WARNING: Removing unreachable block (ram,0x100009a8) */

void FUN_1000_0912(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (DAT_1020_00c8 <= param_2) goto LAB_1000_09d7;
  if ((DAT_1020_0110 != 0) && ((param_4 & 0x8000) != 0)) {
    if (param_5 == 0) goto LAB_1000_09d7;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1000_09d7;
    if ((param_5 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0)
      goto LAB_1000_09d7;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_4 + (uint)CARRY2((uint)uVar3,param_3)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1000_09d7;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_2 + 0xca) = *(byte *)(param_2 + 0xca) & 0xfd;
  }
LAB_1000_09d7:
  FUN_1000_09f9();
  return;
}



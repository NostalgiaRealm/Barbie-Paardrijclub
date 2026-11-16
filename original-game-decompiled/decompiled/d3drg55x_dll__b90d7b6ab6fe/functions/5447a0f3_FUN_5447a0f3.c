
/* ==== FUN_5447a0f3 @ 5447a0f3 ==== 
 * signature: undefined __fastcall FUN_5447a0f3(int param_1)
 * body: 5447a0f3-5447a13d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5447a0f3(int param_1)

{
  int unaff_ESI;
  int unaff_EDI;
  ulonglong uVar1;
  
  do {
    uVar1 = *(ulonglong *)(unaff_ESI + param_1 * 4);
    uVar1 = (CONCAT26((ushort)(uVar1 >> 0x31),
                      CONCAT24((ushort)(uVar1 >> 0x20) >> 1,
                               CONCAT22((ushort)(uVar1 >> 0x10) >> 1,(ushort)uVar1 >> 1))) &
             _DAT_544897b8 | uVar1 & _DAT_544897c0 | uVar1 & _DAT_544897c8) & _DAT_54489838;
    *(ulonglong *)(unaff_EDI + param_1 * 8) =
         (ulonglong)CONCAT24((short)(uVar1 >> 0x10),(uint)(ushort)uVar1);
    *(ulonglong *)(unaff_EDI + 8 + param_1 * 8) =
         (ulonglong)CONCAT24((short)(uVar1 >> 0x30),(uint)(ushort)(uVar1 >> 0x20));
    param_1 = param_1 + -2;
  } while (-1 < param_1);
  return;
}



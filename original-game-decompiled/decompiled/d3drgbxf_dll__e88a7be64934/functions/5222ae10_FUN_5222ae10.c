
/* ==== FUN_5222ae10 @ 5222ae10 ==== 
 * signature: undefined4 __stdcall FUN_5222ae10(void)
 * body: 5222ae10-5222af55
 */

undefined4 FUN_5222ae10(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined4 local_4;
  
  iVar1 = (*RLDDIMalloc)(&local_4);
  if (iVar1 != 0) {
    return 0;
  }
  uRam000001f0 = 0;
  uRam000001f4 = 0;
  uRam000001fc = local_4;
  pcRam00000204 = FUN_5222afa0;
  pcRam00000208 = FUN_5222afd0;
  uRam000003a0 = 1;
  uRam000003a8 = 0;
  uRam000003a4 = 0;
  uRam00000398 = 0;
  uRam00000394 = 0;
  uRam0000038c = 0;
  uRam00000390 = 0;
  uRam0000039c = 0;
  uRam00000200 = unaff_retaddr;
  FUN_5222af60((undefined4 *)0x30c);
  FUN_5222af60((undefined4 *)0x24c);
  FUN_5222af60((undefined4 *)0x2cc);
  FUN_5222af60((undefined4 *)0x28c);
  FUN_5222af60((undefined4 *)0x34c);
  puRam000003d8 = FUN_52229c50();
  if (puRam000003d8 != (undefined1 *)0x0) {
    return 0x1f0;
  }
  FUN_5222afa0(0x1f0);
  return 0;
}




/* ==== FUN_1010_0428 @ 1010:0428 ==== 
 * signature: undefined __stdcall16far FUN_1010_0428(void)
 * body: 1010:0428-1010:044c
 */

/* WARNING: Removing unreachable block (ram,0x1010043e) */

undefined2 __stdcall16far FUN_1010_0428(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x2f);
  (*pcVar1)();
  return 0;
}



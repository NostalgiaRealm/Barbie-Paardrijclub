
/* ==== __break @ 2bfd87ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd87ad-2bfd87ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



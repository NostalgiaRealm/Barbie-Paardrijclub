
/* ==== __break @ 2bfdb5cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5cb-2bfdb5cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



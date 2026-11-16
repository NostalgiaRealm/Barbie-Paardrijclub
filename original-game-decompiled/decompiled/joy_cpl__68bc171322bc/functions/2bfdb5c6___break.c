
/* ==== __break @ 2bfdb5c6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5c6-2bfdb5c6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



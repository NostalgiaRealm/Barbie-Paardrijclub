
/* ==== __break @ 2bfdb54c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb54c-2bfdb54c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 2bfdb54f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb54f-2bfdb54f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



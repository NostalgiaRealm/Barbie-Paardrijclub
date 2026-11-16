
/* ==== __break @ 100061cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100061cd-100061cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



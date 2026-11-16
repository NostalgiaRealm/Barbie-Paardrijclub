
/* ==== __break @ 100061ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100061ce-100061ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 2002c5ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2002c5ce-2002c5ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



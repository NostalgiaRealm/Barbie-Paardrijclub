
/* ==== __break @ 0045cb6b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045cb6b-0045cb6b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



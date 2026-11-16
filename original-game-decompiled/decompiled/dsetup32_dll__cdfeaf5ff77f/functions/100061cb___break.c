
/* ==== __break @ 100061cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100061cb-100061cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



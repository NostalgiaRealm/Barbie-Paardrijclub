
/* ==== __break @ 0045d998 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045d998-0045d998
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



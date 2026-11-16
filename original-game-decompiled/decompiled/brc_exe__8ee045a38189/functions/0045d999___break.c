
/* ==== __break @ 0045d999 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045d999-0045d999
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



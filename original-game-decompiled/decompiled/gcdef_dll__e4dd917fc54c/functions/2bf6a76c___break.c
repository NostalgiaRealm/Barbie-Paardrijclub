
/* ==== __break @ 2bf6a76c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a76c-2bf6a76c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 1000557b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000557b-1000557b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



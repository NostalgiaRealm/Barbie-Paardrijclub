
/* ==== __break @ 00405cee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405cee-00405cee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



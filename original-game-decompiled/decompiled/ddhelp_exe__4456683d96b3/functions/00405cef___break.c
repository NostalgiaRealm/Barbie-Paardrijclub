
/* ==== __break @ 00405cef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405cef-00405cef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



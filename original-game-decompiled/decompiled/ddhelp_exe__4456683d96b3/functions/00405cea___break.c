
/* ==== __break @ 00405cea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405cea-00405cea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 00405cec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405cec-00405cec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



CMP = g++ -std=c++11
MAIN = pongmain
CLASS1 = ball
CLASS2 = pong
GFX = gfxnew
EXEC = pong

# The final executable depends on all four object files
$(EXEC): $(MAIN).o $(CLASS1).o $(CLASS2).o $(GFX).o
	$(CMP) $(MAIN).o $(CLASS1).o $(CLASS2).o $(GFX).o -lX11 -o $(EXEC)

# Rule for the main driver
$(MAIN).o: $(MAIN).cpp
	$(CMP) -c $(MAIN).cpp

# Rule for the Ball class
$(CLASS1).o: $(CLASS1).h $(CLASS1).cpp
	$(CMP) -c $(CLASS1).cpp

# Rule for the Pong class
$(CLASS2).o: $(CLASS1).h $(CLASS2).h $(CLASS2).cpp
	$(CMP) -c $(CLASS2).cpp

# NEW: Rule for the graphics library (note it's a .c file, not .cpp)
$(GFX).o: $(GFX).c $(GFX).h
	$(CMP) -c $(GFX).c

clean:
	rm -f *.o $(EXEC)


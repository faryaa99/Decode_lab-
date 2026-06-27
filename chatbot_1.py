print("🤖 Welcome to the Rule-Based AI Chatbot!")

while True:
    user_input = input("You: ").lower()

    # Greetings
    if user_input in ["hi", "hello", "hey"]:
        print("Bot: Hello! How are you?")

    # Asking about name
    elif user_input in ["what is your name", "who are you"]:
        print("Bot: I am a Rule-Based AI Chatbot.")

    # Asking about time
    elif user_input == "time":
        from datetime import datetime
        current_time = datetime.now().strftime("%H:%M:%S")
        print("Bot: Current time is", current_time)

    # Asking about mood
    elif user_input in ["how are you", "how are you?"]:
        print("Bot: I am fine. Thanks for asking!")

    # Exit commands
    elif user_input in ["bye", "end", "over"]:
        print("Bot: Goodbye! Thanks for chatting with me.")
        break

    # Default response
    else:
        print("Bot: Sorry, I don't understand that.")
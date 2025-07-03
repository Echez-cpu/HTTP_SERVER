NAME = webserv

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

SRC_DIRS = main.cpp \
	config/ConfigParser.cpp config/LocationBlock.cpp config/ServerConfiguration.cpp \
	server/Server.cpp server/Socket.cpp \
	http/ClientRequest.cpp http/ReplyClient.cpp \
	http/UR_Locator.cpp http/ClientSession.cpp \
	utils/Helper.cpp \
	httpResponse/DeleteActionResponse.cpp httpResponse/FailActionResponse.cpp \
	httpResponse/GetActionResponse.cpp httpResponse/PostActionResponse.cpp

OBJS = $(SRC_DIRS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all



# NAME = webserv

# CXX = c++
# CXXFLAGS = -Wall -Wextra -Werror -std=c++98

# SRC_DIRS = main.cpp \
# 	config/ConfigParser.cpp config/LocationBlock.cpp config/ServerConfiguration.cpp \
# 	server/Server.cpp server/Socket.cpp \
# 	http/ClientRequest.cpp http/ReplyClient.cpp \
# 	http/UR_Locator.cpp http/ClientSession.cpp \
# 	utils/Helper.cpp \
# 	httpResponse/DeleteActionResponse.cpp httpResponse/FailActionResponse.cpp \
# 	httpResponse/GetActionResponse.cpp httpResponse/PostActionResponse.cpp

# OBJS = $(SRC_DIRS:.cpp=.o)

# PYTHON_SCRIPT = basic_CGI/load_listing.php basic_CGI/add_listing.php \
# 				basic_CGI/delete_listing.php

# all: $(NAME) chmod_script

# $(NAME): $(OBJS)
# 	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)

# chmod_script:
# 	chmod +x $(PYTHON_SCRIPT)

# clean:
# 	rm -f $(OBJS)

# fclean: clean
# 	rm -f $(NAME)

# re: fclean all
